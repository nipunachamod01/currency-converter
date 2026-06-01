#include <stdio.h>
int main(){

float LKR,USD;
int choice;

printf("-----------------currency converter-------------------\n");
printf("1.LKR to USD\n");
printf("2.USD to LKR\n");

printf("Enter your choice(1 or 2):");
scanf("%d",&choice);

if (choice ==1){
    printf("Enter amount in LKR:\n");
    scanf("%f",&LKR);
    USD=LKR/300;
    printf("%.2f LKR = %.2f USD\n",USD,LKR);}

    else if (choice ==2){
    printf("\n Enter amount in USD:");
     scanf("%f",&USD);
    LKR=USD*300;
    printf("%.2f USD=%.2fLKR\n",USD,LKR);}

    else  {
        printf("\n INVALID NUMBER");
    }

























return 0;
}
