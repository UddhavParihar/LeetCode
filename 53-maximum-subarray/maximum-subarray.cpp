class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0;
        int ma = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {
            sum = sum + nums[i];

            if(sum > ma) {
                ma = sum;
            }

            if(sum < 0) {
                sum = 0;
            }
        }

        return ma;
    }
};