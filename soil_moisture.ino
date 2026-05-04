const int sensorPin = A0;   // Soil moisture sensor analog pin
const int pumpPin = 8;      // Relay / pump control pin

int moistureValue = 0;
int threshold = 600; 

void setup() {
  Serial.begin(9600);
  pinMode(pumpPin, OUTPUT);

  digitalWrite(pumpPin, HIGH); // Pump OFF initially (relay active LOW)
}

void loop() {
  moistureValue = analogRead(sensorPin);

  Serial.print("Moisture Value: ");
  Serial.println(moistureValue);

  if (moistureValue > threshold) {
    // Soil is dry → turn pump ON
    digitalWrite(pumpPin, LOW);
    Serial.println("Soil Dry → Pump ON");
  } else {
    // Soil is wet → turn pump OFF
    digitalWrite(pumpPin, HIGH);
    Serial.println("Soil Wet → Pump OFF");
  }

  delay(1000);
}