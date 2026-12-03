void moveZeroes(int* nums, int numsSize) {
    int index = 0;

    //Move all non-zero elements forward
    for(int i = 0; i < numsSize; i++) {
        if(nums[i] !=0) {
           nums[index] = nums[i];
           index++;
        }
    }
    //Fill remaining positions with zero
    while(index < numsSize) {
        nums[index] = 0;
        index++;
    }

}