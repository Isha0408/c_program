#include<stdio.h>
int main(){
    int pin,choice;
    float balance=5000,amount;
    printf("enter PIN: ");
    scanf("%d",&pin);
    if(pin!=1234){
        printf("Incorrect pin");
        return 0;
    }
    do{
        printf("\n---ATM menu---\n");
        printf("1.withdraw\n2.check balance\n3.exit\n");
        printf("enter choice:");
        scanf("%d",&choice);
        if (choice==1){
          printf("enter amount: ");
          scanf("%f",&amount); 
          if (amount<=balance){
             balance-=amount;
             printf("please the cash. balance=%.2f\n",balance);
          } else{
              printf("insufficient balance");
          }     
        } else if (choice==2){
            printf("balance:%.2f\n",balance);
        } else if (choice==3){
            printf("EXIT\n");
        } else {
            printf("invalid entry");
        }
    } while(choice!=3);
  return 0;
}