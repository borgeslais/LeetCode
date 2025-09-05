#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* returnArray = (int*)malloc(sizeof returnSize);
    for (int i = 0; i < numsSize; i++) {
        int num1 = nums[i];
        for (int j = i+1; j < numsSize; j++) {
            int num2 = nums[j];
            if (num2 + num1 == target) {
                returnArray[0] = i;
                returnArray[1] = j;
                *returnSize = 2;
                return returnArray;
            } 
        }
    }
    *returnSize = 0;
    return NULL;
}