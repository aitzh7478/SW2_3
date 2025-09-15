const int ledPin = 7;

void setup() {
  pinMode(ledPin, OUTPUT); 
}

void loop() {
  digitalWrite(ledPin, HIGH);
  delay(1000);

  for (int i = 0; i < 5; i++) {
    digitalWrite(ledPin, LOW);
    delay(100);  // 0.1초 OFF
    digitalWrite(ledPin, HIGH);
    delay(100);  // 0.1초 ON
  }

  digitalWrite(ledPin, LOW);

  // 무한 루프 (loop 종료)
  while (1) {
  }
}
