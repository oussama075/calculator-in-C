#include <stdio.h>
int main()
{

  double num1;
  double num2;
  char operation;
  double result; 
  printf("please enter an operation (+ - * /)");
  scanf("%c", &operation);
  printf("please enter a number");
  scanf("\n%lf", &num1);
  printf("pleasae enter an other number");
  scanf("\n%lf", &num2);
  switch (operation)
  {
  case '+':
    result = num1 + num2;
    printf ("\nresult is %lf", result);
    break;
  case '-':
    result = num1 - num2;
     printf ("\nresult is %lf", result);
     break;
  case '*':
    result = num1 * num2;
     printf ("\nresult is %lf", result);
     break;
  case '/':
    result = num1 / num2;
     printf ("\nresult is %lf", result);
     break;
  default:
    printf("\n %c is an invalid operation", operation);
  }
  return 0;
}
