int sensor=A0;
void setup() {
  // put your setup code here, to run once:
  Serial. begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int adc=analogRead(sensor);
  float volt=adc*4.88;
  float temp=volt/10.0;
  Serial.println(temp);
  delay(1000);
}
