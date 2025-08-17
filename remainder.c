#include<stdio.h>
int main(){
// int a;
// int b;
// printf("Enter number a:");
// scanf("%d",&a);
// printf("Enter number b:");
// scanf("%d",&b);
// int rem=a%b;
// printf("%d",rem);




int a,b;

printf("Enter number a:");
scanf("%d",&a);
printf("Enter number b:");
scanf("%d",&b);

int q=a/b;
int rem=a-b*q;//Devisor*Quotient+remainder=Divident
printf("Remainder when %d is divided by %d is:%d",a,b,rem);

    return 0;
}