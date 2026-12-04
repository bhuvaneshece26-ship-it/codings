#include <stdio.h>
#include <stdlib.h>
int addByValue(int a, int b)
{
    return a + b;
}
void swapByReference(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int a, b, res;
    int *ptr;
    int *arr;
    int n, i, sum = 0;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    ptr = &a;
    printf("\nPointer Demonstration:");
    printf("\nValue of a = %d", *ptr);
    printf("\nAddress of a = %p", (void *)ptr);
    res = addByValue(a, b);
    printf("\n\nCall by Value:");
    printf("\nSum = %d", res);
    swapByReference(&a, &b);
    printf("\n\nCall by Reference:");
    printf("\nAfter swapping, first number = %d", a);
    printf("\nAfter swapping, second number = %d", b);
    printf("\n\nDynamic Memory Allocation");
    printf("\nEnter the number of elements: ");
    scanf("%d", &n);
    if(n <= 0)
    {
        printf("Invalid number of elements.");
        return 1;
    }
    arr = malloc((size_t)n * sizeof(int));
    if(arr == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    printf("Sum of dynamically allocated array = %d\n", sum);
    free(arr);
    return 0;
}
