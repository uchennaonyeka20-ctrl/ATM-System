#include <stdio.h>   //standard library

//function to check balance 
void checkBalance(float balance){
  printf("Current Balance: N%2f\n", balance);
}

//function to deposit money
float depositMoney(float balance){
  float amount;

  printf("Enter amount to deposit: ");
  scanf("%f", &amount);

  if(amount>0){
    balance=balance+amount;
    printf("Deposit Successful\n");
    printf("New Balance: N%.2f\n", balance);
  }else{
    printf("Invalid Amount\n");
  }
  return balance;
}

//function to withdraw money
float withdrawMoney(float balance){
  float amount;

  printf("Enter amount to withdraw: ");
  scanf("%f", &amount);

  if(amount<=0){
    printf("Invalid Amount\n");
  }else if(amount>balance){
    printf("Insufficient Funds\n");
  }else{
    balance=balance-amount;
    printf("Withdrawal Successful\n");
    printf("Remaining Balance: N%.2f\n", balance);
  }
  return balance;

}

//function to transfer money
float transferMoney(float balance){
  int recipientAccount;
  float amount;

  printf("Enter recipient account number: ");
  scanf("%d", &recipientAccount);

  printf("Enter amount to transfer: ");
  scanf("%f", &amount);

  if(amount<=0){
    printf("Invalid Amount\n");
  }else if(amount>balance){
    printf("Insufficient Funds\n");
  }else{
    balance=balance-amount;
    printf("Transfer Successful to Account %d\n", recipientAccount );
    printf("Remaining Balance: N%.2f\n", balance);
  }
  return balance;

}

//function to change pin
int changePIN(int pin){
  int currentPIN;
  int newPIN;

  printf("Enter Current PIN: ");
  scanf("%d", &currentPIN);

  if(currentPIN==pin){
    printf("Enter new pin: ");
    scanf("%d", &newPIN);

    if(newPIN>=1000 && newPIN<=9999){
      printf("PIN changed successfully\n");
      return newPIN;
    }else{
      printf("PIN must be 4 digits!\n");
        }
  }
  printf("PIN not changed\n");
  return pin;
}

//main function
int main(){

int accountNum=2207843220;
int pin=1234;
int newpin;
int attempts=0;
float balance=0;
int choice;

while (attempts<3)
{
  printf("Enter PIN: ");
  scanf("%d",&newpin);

  if(newpin==pin){
    printf("\nLogin Successful\n");
    break;
  }else{
    attempts++;
    printf("Incorrect PIN!\n");
  }
  if(attempts>=3){
  printf("Max attemps exceeded\n");
  return 0;
}

}


do{
   printf("ATM MENU\n");
  printf("1. Check Balance\n");
  printf("2. Deposit Money\n");
  printf("3. Withdraw Money\n");
  printf("4. Transfer Money\n");
  printf("5. Change PIN\n");
  printf("6. Exit\n");
  printf("Choose an option: ");
  scanf("%d", &choice);


  switch (choice){
  case 1:
    checkBalance(balance);
    break;
  case 2:
    balance = depositMoney(balance);
    break;
  case 3:
    balance = withdrawMoney(balance);
    break;
  case 4:
    balance = transferMoney(balance);
    break;
  case 5:
    pin = changePIN(pin);
    break;
  case 6:
    printf("Thank you for using our ATM\n");
    break;
  
  default:
    printf("Invalid Option! Try again\n");
    break;
  }
} while (choice!=6);

return 0;
}

