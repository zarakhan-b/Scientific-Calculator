#include<stdio.h>
#include<math.h>
#define PI 3.141592654

void addition()
{
    double x, y;
    printf("Enter Two Numbers: ");
    scanf(" %lf %lf", &x, &y);
    printf("\n%.9lf\n", x+y);
}
void subtraction()
{
    double x, y;
    printf("Enter Two Numbers: ");
    scanf(" %lf %lf", &x, &y);
    printf("\n%.9lf\n", x-y);
}
void multiplication()
{
    double x, y;
    printf("Enter Two Numbers: ");
    scanf(" %lf %lf", &x, &y);
    printf("\n%.9lf\n", x*y);
}
void division()
{
    double x, y;
    printf("Enter Two Numbers: ");
    scanf(" %lf %lf", &x, &y);
    if(x==0)
    {
        printf("\n0\n");
    }
    else if(y==0)
    {
        printf("\nMath Error\n");
    }
    else{
        printf("\n%.9lf\n", x/y);
    }
}
void square()
{
    double x;
    printf("Enter Number: ");
    scanf(" %lf", &x);
    printf("\n%.9lf\n", pow(x, 2));
}
void cube()
{
    double x;
    printf("Enter Number: ");
    scanf(" %lf", &x);
    printf("\n%.9lf\n", pow(x, 3));
}
void power()
{
    double x, n;
    printf("Enter Number: ");
    scanf(" %lf", &x);
    printf("Enter The Power: ");
    scanf(" %lf", &n);
    printf("\n%.9lf\n", pow(x, n));
}
void squareroot()
{
    double x;
    printf("Enter The Number: ");
    scanf(" %lf", &x);
    printf("\n%.9lf", sqrt(x));
}
void cuberoot()
{
    double x;
    printf("Enter The Number: ");
    scanf(" %lf", &x);
    printf("\n%.9lf", cbrt(x));
}
void sine()
{
    double deg;
    printf("Enter Degree: ");
    scanf(" %lf", &deg);
    deg = deg*PI / 180.00;
    printf("\n%.9lf\n", sin(deg));
}
void cosine()
{
    double deg;
    printf("Enter Degree: ");
    scanf(" %lf", &deg);
    deg = deg*PI / 180.00;
    printf("\n%.9lf\n", cos(deg));
}
void tangent()
{
    double deg;
    printf("Enter Degree: ");
    scanf(" %lf", &deg);
    deg = deg*PI / 180.00;
    printf("\n%.9lf\n", tan(deg));
}
void naturallog()
{
    double x;
    printf("Enter Value: ");
    scanf(" %lf", &x);
    printf("\n%.9lf\n", log(x));
}
void commonlog()
{
    double x;
    printf("Enter Value: ");
    scanf(" %lf", &x);
    printf("\n%.9lf\n", log10(x));
}
void exponential()
{
    double x;
    printf("Enter Value: ");
    scanf(" %lf", &x);
    printf("\n%.9lf\n", exp(x));
}
void modulus()
{
    long long x, y;
    printf("Enter Two Numbers: ");
    scanf(" %lld %lld", &x, &y);
    printf("\n%lld\n", x%y);
}
void absolutevalue()
{
    double x;
    printf("Enter The Number: ");
    scanf(" %lf", &x);
    printf("\n%.9lf", fabs(x));
}
void factorial()
{
    long long n, fact=1;
    printf("Enter Number: ");
    scanf(" %lld", &n);
    for(int i=1; i<=n; i++)
    {
       fact = fact*i;
    }
    printf("\n%lld\n", fact);
}

int main()
{
    int N;
    do{
printf("\n             Scientific Calculator            \n");
printf("\n");
printf("===============Basic Operations===============\n");
printf("                 1.Addition                   \n");
printf("                2.Subtraction                 \n");
printf("               3.Multiplication               \n");
printf("                 4.Division                   \n");
printf("\n");
printf("============Power & Root Functions============\n");
printf("                   5.Square                   \n");
printf("                    6.Cube                    \n");
printf("                   7.Power                    \n");
printf("                 8.Square Root                \n");
printf("                  9.Cube Root                 \n");
printf("\n");
printf("============Trigonometric Functions===========\n");
printf("                  10.Sine                     \n");
printf("                 11.Cosine                    \n");
printf("                 12.Tangent                   \n");
printf("\n");
printf("=============Logarithmic Functions============\n");
printf("                13.Natural Log                \n");
printf("                 14.Common Log                \n");
printf("                15.Exponential                \n");
printf("\n");
printf("================Other Functions===============\n");
printf("                  16.Modulus                  \n");
printf("               17.Absolute Value              \n");
printf("                 18.Factorial                 \n");
printf("\n");
printf("Enter Your Choice: ");
scanf("%d", &N);

if(N==1)
{
   addition();
}
else if(N==2)
{
   subtraction();
}
else if(N==3)
{
   multiplication();
}
else if(N==4)
{
   division();
}
else if(N==5)
{
   square();
}
else if(N==6)
{
   cube();
}
else if(N==7)
{
    power();
}
else if(N==8)
{
    squareroot();
}
else if(N==9)
{
   cuberoot();
}
else if(N==10)
{
   sine();
}
else if(N==11)
{
    cosine();
}
else if(N==12)
{
    tangent();
}
else if(N==13)
{
    naturallog();
}
else if(N==14)
{
   commonlog();
}
else if(N==15)
{
   exponential();
}
else if(N==16)
{
   modulus();
}
else if(N==17)
{
    absolutevalue();
}
else if(N==18)
{
    factorial();
}
else
{
    printf("Exit\n");
}
}while(1);
return 0;
}
