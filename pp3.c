#include<stdio.h>
#include<time.h>
int main()
{   srand(time(NULL));
    int dice1,dice2,sum;
    int count=0;
    do{
        dice1=(rand()%6)+1;
        dice2=(rand()%6)+1;
        count++;
        sum=dice1+dice2;
        printf("%d + %d, ",dice1,dice2);
    } while(sum!=7);
    printf("Rolls: %d\n",count);



 }