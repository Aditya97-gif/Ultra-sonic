// C++ code
//
int trans=2;
int rec=12;
int led1=11;
int led2=10;
int led3=9;
float distance;
float duration;

void setup()
{
  pinMode(trans, OUTPUT);
  pinMode(rec,INPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  Serial.begin(9600);
  
}

void loop()
{
  digitalWrite(trans, LOW);
  delayMicroseconds(2);
  digitalWrite(trans, HIGH);
  delayMicroseconds(10);
  digitalWrite(trans, LOW);
  duration = pulseIn(rec, HIGH);
  distance = (duration * 0.034 / 2)+2;
  Serial.print(distance);
  Serial.println();
  if(distance<=50){
    digitalWrite(led1,HIGH);
    digitalWrite(led2,HIGH);
    digitalWrite(led3,HIGH);
  }
  else if(distance<=100){
    digitalWrite(led1,HIGH);
    digitalWrite(led2,HIGH);
    digitalWrite(led3,LOW);
  }
  else{
    digitalWrite(led1,HIGH);
    digitalWrite(led2,LOW);
    digitalWrite(led3,LOW);
  }
  delay (500);
  
}