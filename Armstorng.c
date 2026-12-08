//wap to check armstrong num      
#include<stdio.h>
int main(){
    int num,digit1,digit2,digit3,m,n;
    printf("enter number to check armstrong: ");
    scanf("%d",&num);

    digit1 = num%10;
    digit1 = digit1*digit1*digit1;

    m = num/10;

    digit2 = m%10;
    digit2 = digit2*digit2*digit2; 
    
    n = m/10;

    digit3 = n%10;
    digit3 = digit3*digit3*digit3;

    if(digit1 + digit2 + digit3 == num){
        printf("given number is a Armstrong.");
    } else {
        printf("given number is not a Armstrong.");
    }


    return 0;

}