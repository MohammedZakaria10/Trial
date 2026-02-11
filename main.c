#include <stdio.h>
#include "interface.h"

void main()
{
    int result = 0;

    int n1 = 3;
    int n2 = 8;
    result = add(n1,n2);
    printf("Result = %d",result);
}