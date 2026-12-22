#define TRIG_PIN 5
#define ECHO_PIN 18
#define BUZZER 19
#define VIBRATION 21

long duration;
int distance;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(VIBRATION, OUTPUT);

  Serial.begin(115200);
}

void loop() {

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH, 30000);

  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 0 && distance <= 50) {
    digitalWrite(BUZZER, HIGH);
    digitalWrite(VIBRATION, HIGH);
  }
  else {
    digitalWrite(BUZZER, LOW);
    digitalWrite(VIBRATION, LOW);
  }

  delay(100);
}
