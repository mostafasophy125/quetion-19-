/*
  . Write a C program to input an amount in dollars and convert it into cents.
 */
#include <stdio.h>
#include <stdlib.h>

int main()
{
  int dollars;
  puts("Enter dollars :");
  scanf("%d",&dollars);
  int cents=dollars*100;

  printf("cents=%d",cents);


    return 0;
}
