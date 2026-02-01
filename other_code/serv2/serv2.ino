#define MQ2   A0
#define MQ9   A1
#define MQ135 A2

void setup() {
  Serial.begin(9600);
  delay(2000);
}

void loop() {
  int mq2   = analogRead(MQ2);
  int mq9   = analogRead(MQ9);
  int mq135 = analogRead(MQ135);

  Serial.print("MQ,");
  Serial.print(mq2);
  Serial.print(",");
  Serial.print(mq9);
  Serial.print(",");
  Serial.println(mq135);

  delay(2000);
}
