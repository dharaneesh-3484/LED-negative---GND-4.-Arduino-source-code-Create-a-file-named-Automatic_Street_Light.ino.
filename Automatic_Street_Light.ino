// Automatic Street Light System using Arduino and LDR

const int ldrPin = A0;
const int ledPin = 9;

int ldrValue = 0;
const int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Read the LDR voltage-divider output.
  ldrValue = analogRead(ldrPin);

  Serial.print("LDR Value: ");
  Serial.println(ldrValue);

  // With the LDR connected to 5V and the 10k resistor to GND,
  // the reading generally falls as the surroundings get darker.
  if (ldrValue < threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Street Light ON");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("Street Light OFF");
  }

  delay(500);
}
