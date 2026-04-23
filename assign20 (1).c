# include <stdio.h>
// function WITHOUT pointers (call by value)
void swapWithoutPointers(int a, int b) {
int temp;
temp = a;
a = b;
b = temp;

printf("\n After swapping without pointers:\n");
printf("a = %d b = %d\n", a, b);
}

//Function With pointers (Call by reference)
void swapWithPointers(int * x, int * y) {
int temp;
temp = *x;
*x = *y;
*y = temp;
}

int main() {
int a, b;
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);

//Call by value
swapWithoutPointers(&a, &b); 

//Call by reference
swapWithPointers(&a, &b); 

printf("\nAfter swapping with pointers:\n");
printf("a = %d b = %d\n", a, b);

return 0;
}
