class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        //building an array ans
        int n=nums.size();
        vector<int>ans(n);
         for(int i = 0; i < n; i++) {
            ans[i] = nums[nums[i]];
        }
        return ans;
    }
};