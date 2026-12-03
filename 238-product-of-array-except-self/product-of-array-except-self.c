/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));
    int prefix = 1;

    //Left side multiplication
    for(int i = 0; i< numsSize; i++) {
        answer[i] = prefix;
        prefix = prefix * nums[i];
    }
    int suffix = 1;

    //Right side multiplication
    for(int i = numsSize -1; i >= 0; i--){
        answer[i] = answer[i] * suffix;
        suffix = suffix * nums[i];
    }
    *returnSize = numsSize;
    return answer;
}