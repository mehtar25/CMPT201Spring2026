 /*
Name: Rahil Mehta
Student ID: 3167587
Course: CMPT 201
Lab: Lab 2
Date: May 13, 2026
I certify that this submission represents entirely my own work.
*/
#include <stdlib.h>
#include <stdio.h>

#include "numArray.h"

void numFill(int *myNums, int size) {
    int i;
    
    /* if there is only one statement in the for loop, you don't need {} */
    for (i = 0; i < size; i++)
        /* you must tell scanf what address to put the input at */
        scanf("%d", &myNums[i]);
}

void numPrint(int *myNums, int size) {
    int i;
    
    /* if there is only one statement in the for loop, you don't need {} */
    for (i = 0; i < size; i++)
        printf("%d ", myNums[i]);
    /* easier to read with lines ended*/
    printf("\n");
}
