
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int maxProduct = nums[0];
        int minProduct = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            // Swap when current element is negative
            if (nums[i] < 0) {
                swap(maxProduct, minProduct);
            }

            // Update maximum and minimum products
            maxProduct = max(nums[i], maxProduct * nums[i]);

            minProduct = min(nums[i], minProduct * nums[i]);

            // Update the final answer
            ans = max(ans, maxProduct);
        }

        return ans;
    }
};

int main() {

    vector<int> nums = {2, 3, -2, 4};

    Solution obj;

    cout << "Maximum Product Subarray: "
         << obj.maxProduct(nums) << endl;

    return 0;
}
