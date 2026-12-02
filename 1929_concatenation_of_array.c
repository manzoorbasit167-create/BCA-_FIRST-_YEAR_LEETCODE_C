#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int totalSize = 2 * numsSize;
    int* ans = (int*)malloc(totalSize * sizeof(int));
    *returnSize = totalSize;

    for (int i = 0; i < numsSize; i++) {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }
    return ans;
}
