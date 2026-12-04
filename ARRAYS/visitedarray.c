#include<stdio.h>

void swap(int *a, int *b)
{
  int temp=*a;
  *a=*b;
  *b=temp;
}
int main()
{
  int a,b;
  printf("Enter the value of a and b: ");
  scanf("%d %d", &a,&b);
  printf("Before swapping:\n ");
  printf("%d\n", a);
  printf("%d\n", b);

  swap(&a,&b);

  printf("After swapping:\n ");
  printf("%d\n", a);
  printf("%d\n", b);

  return 0;






}