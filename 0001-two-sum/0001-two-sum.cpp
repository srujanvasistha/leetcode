class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0;i<nums.size();i++){
            int first=nums[i];
            for(int j=i+1;j<nums.size();j++){
                int sec=nums[j];
                if(first+sec==target){
                    return {i,j};
                }
            }
        }
        return {};
    }
};