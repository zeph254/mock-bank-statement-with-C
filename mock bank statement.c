// A simple bank statement

/* 
name:            Owuor Zephania Ulare
Reg no:          PA106/G/29218/25
description:     A small mock Bank statement
*/

#include<stdio.h>

int main()
{
	char NAME[50];
	int ID;
	int BALANCE;
	
	printf("Enter your details \n");
	printf("ENTER YOUR NAME: ");c
	scanf("%s",NAME); // user enters there name.
	
	printf("ENTER YOUR ID NO: ");
	scanf("%d", &ID); // user enters there ID number.
	
	printf("ENTER YOUR BANK BALANCE: ");
	scanf("%d",&BALANCE); // user enters there bank balance.
	
	    // Print like a bank statement
    printf("\n====================================\n");
    printf("           BANK STATEMENT            \n");
    printf("====================================\n");
    printf("Customer Name : %s\n", NAME);
    printf("Customer ID   : %d\n", ID);
    printf("Balance       : Ksh %d.00\n", BALANCE);
    printf("====================================\n");
    printf("  Thank you for banking with us!     \n");
    printf("====================================\n");
	
	return 0;
	
}