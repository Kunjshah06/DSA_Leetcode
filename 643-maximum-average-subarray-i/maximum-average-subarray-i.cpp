
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();

        // Calculate sum of the first window
        int windowSum = 0;

        for(int i = 0; i < k; i++) {
            windowSum += nums[i];
        }

        int maxSum = windowSum;

        // Slide the window
        for(int i = k; i < n; i++) {
            windowSum = windowSum - nums[i - k] + nums[i];

            maxSum = max(maxSum, windowSum);
        }

        // Return maximum average
        return (double)maxSum / k;
    }
};
