#define trigPin 9
#define echoPin 10
#define buzzer 5
#define greenLED 6
#define yellowLED 7
#define redLED 8

long duration;
int distance;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(buzzer, OUTPUT);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);
}

void loop() {
  // قياس المسافة
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;

  // إطفاء الجميع أولاً
  digitalWrite(greenLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(redLED, LOW);
  noTone(buzzer);

  if (distance > 9) {
    digitalWrite(greenLED, HIGH);
  }
  else if (distance > 6) {
    digitalWrite(yellowLED, HIGH);
    tone(buzzer, 1000);
    delay(400);
  }
  else if (distance > 3) {
    digitalWrite(redLED, HIGH);
    tone(buzzer, 1500);
    delay(200);
  }
  else {
    digitalWrite(redLED, HIGH);
    tone(buzzer, 2000);  // خطر
  }

  delay(100);
}
