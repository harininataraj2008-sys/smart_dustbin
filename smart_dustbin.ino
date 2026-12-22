#define trigPin 9
#define echoPin 10
#define motorPin 6

long duration;
int distance;

void setup()
{
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    pinMode(motorPin, OUTPUT);

    Serial.begin(9600);
}

void loop()
{
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);

    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    duration = pulseIn(echoPin, HIGH);

    distance = duration * 0.034 / 2;

    Serial.println(distance);

    if (distance < 15)
    {
        digitalWrite(motorPin, HIGH);
        delay(2000);
    }
    else
    {
        digitalWrite(motorPin, LOW);
    }

    delay(500);
}
