// LED Blink using Arduino
// Author: Your Name

int ledPin = 13;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  digitalWrite(ledPin, HIGH);
  delay(1000);   // 1 second ON
  digitalWrite(ledPin, LOW);
  delay(1000);   // 1 second OFF
}
