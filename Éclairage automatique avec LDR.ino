/*
 * DigitaleDev - Jour 4
 * Éclairage automatique avec LDR
 *
 * Arduino UNO
 * LDR + résistance 10kΩ
 * LED + résistance 220Ω
 */

const int LDR_PIN = A0;
const int LED_PIN = 9;

// Seuil de luminosité
// À ajuster selon ton environnement.
const int SEUIL_LUMINOSITE = 300;

void setup() {
  Serial.begin(9600);

  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  Serial.println("================================");
  Serial.println("DigitaleDev - Jour 4");
  Serial.println("Eclairage automatique");
  Serial.println("================================");
}

void loop() {

  // Lecture de la luminosité
  int luminosite = analogRead(LDR_PIN);

  // Affichage dans le moniteur série
  Serial.print("Luminosite : ");
  Serial.println(luminosite);

  // Si la luminosité est faible
  if (luminosite > SEUIL_LUMINOSITE) {

    digitalWrite(LED_PIN, HIGH);

    Serial.println("-> Obscurite detectee : LED ON");

  } else {

    digitalWrite(LED_PIN, LOW);

    Serial.println("-> Luminosite suffisante : LED OFF");
  }

  delay(500);
}