int findNumbers(int* nums, int numsSize) {
    int evenCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        int digits = 0;
        if (val == 0) {
            digits = 1;
        } else {
            while (val > 0) {
                digits++;
                val /= 10;
            }
        }
        if (digits % 2 == 0) {
            evenCount++;
        }
    }
    return evenCount;
}
