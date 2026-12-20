class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long result=0;
        for(int i=0;i<nums.size();i++){
            int mini=nums[i],maxi=nums[i];
            for(int j=i+1;j<nums.size();j++){
                mini=min(mini,nums[j]);
                maxi=max(nums[j],maxi);
                result+=maxi-mini;
            }
        }
        return result;
    }
};