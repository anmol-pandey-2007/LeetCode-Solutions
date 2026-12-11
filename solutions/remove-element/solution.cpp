class Solution {
public:
int a[1000];
int k=0;
    int removeElement(vector<int>& nums, int val) {
        for (int i=0;i<nums.size();i++){
            if(nums[i]!=val){
                a[k++]=nums[i];
            }
        }
        for(int i=0;i<k;i++){
            nums[i]=a[i];
        }
        return k;
    }
};