long long maxTotalValue(int* nums, int n, int k) {
    long long min=1000000000;
    long long max=0;
    for(int i=0;i<n;i++){
        if(nums[i]<min){
            min=nums[i];
        }
        if(nums[i]>max){
            max=nums[i];
        }
    }
    return k*(max-min);
}
