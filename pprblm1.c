#include<stdio.h>
#include<math.h>
int main ()
{


    char  day;
    scanf("%c",&day);
    switch(day)
    {

case 'a' :
    printf("Saturday");
    break;
case 'b':
    printf("Sunday");
    break;
case 'c':
    printf("Monday");
    break;
default:
    printf("Invalid");

    }
    return 0;
}