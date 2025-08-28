#include<stdio.h>
#define PI 3.14
int main(){
    int a=10;
    int b=100;
    // printf("%d \n",a+b);
    // printf("%d \n",a-b);
    // printf("%d \n",a*b);
    printf("%.1f\n",PI);
    printf("%d\n%d\n%d\n",a+b,a-b,a*b);
    printf("%d\n",a%b);
    printf("%d\n",!(a<=b) );
    printf("%d\n",a+=1);
// if else 
    if(a<=b){
        printf("True\n");
    }
    else{
        printf("False\n");
    } 
// switch statement 
    int day = 7;
    switch(day) {
        case 1: printf("Mon"); break;
        case 2: printf("Tue"); break;
        case 3: printf("Wed"); break;
        case 7: printf("sat\n");break;
        default: printf("Invalid");
    }
    int month=3;
    switch (month)  {
        case 1: printf("feb"); break;
        case 2: printf("may"); break;
        case 3: printf("jan\n"); break;
    }
// loops 
    for(int i =0; i<=5; i+=2){
        printf("%d ", i);   
    }
    printf("\n");

    for(int i=2; i<=50; i+=2){
        printf("%d  ",i);
    }

    for(int i=2; i<=50; i+=2){
        printf("%d  ",i);
    }
    int income = 17;


    switch(income){
        case 1000:
        printf("rich\n"); break;
        case 500:
        printf("middle class\n"); break;
        default:
        printf("poor\n"); break;
    }
    




    
    return 0;
}