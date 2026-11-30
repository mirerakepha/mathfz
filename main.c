#include <stdio.h>
#define MATHFZ_IMPLEMENTATION
#include "mathfz.h"


int main(int argc, char *argv[])
{
    int add_result;
    
    add_result = add(2, 6);

    printf("Addition: %d\n", add_result);
    return 0;
}
