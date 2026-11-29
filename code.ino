#define SOIL_PIN 34
#define RED_LED 2
#define GREEN_LED 4

void setup() {
  Serial.begin(115200);
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  Serial.println("Smart Soil Moisture Monitor Started!");
}

void loop() {
  int moistureVal = analogRead(SOIL_PIN);
  Serial.print("Moisture Value: ");
  Serial.print(moistureVal);

  // If value is low, soil is dry
  if (moistureVal < 1500) {
    Serial.println(" -> Soil is DRY! (Alert ON)");
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
  } else {
    Serial.println(" -> Soil is WET. (Normal)");
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
  }
  delay(1000);
}
