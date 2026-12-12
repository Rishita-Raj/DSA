class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        vector<int> temp = nums;
        sort(temp.begin(), temp.end(), [](int a, int b) {
            return abs(a) > abs(b);
        });

        long long ans = 100000LL * abs(1LL * temp[0] * temp[1]);
        if (n >= 4) {
            long long a = 1LL * nums[n - 1] * nums[n - 2] * nums[n - 3];
            long long b = 1LL * nums[0] * nums[1] * nums[n - 1];

            ans = max(ans, max(a, b));
        }

        return ans;
    }
};