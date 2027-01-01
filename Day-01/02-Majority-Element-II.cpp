
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int candidate1 = 0, candidate2 = 1;
        int count1 = 0, count2 = 0;

        // Step 1: Find two possible candidates
        for (int num : nums) {

            if (count1 == 0 && num != candidate2) {
                candidate1 = num;
                count1 = 1;
            }
            else if (count2 == 0 && num != candidate1) {
                candidate2 = num;
                count2 = 1;
            }
            else if (num == candidate1) {
                count1++;
            }
            else if (num == candidate2) {
                count2++;
            }
            else {
                count1--;
                count2--;
            }
        }

        // Step 2: Verify actual frequencies
        count1 = 0;
        count2 = 0;

        for (int num : nums) {
            if (num == candidate1) {
                count1++;
            }
            else if (num == candidate2) {
                count2++;
            }
        }

        // Step 3: Store valid majority elements
        vector<int> ans;
        int n = nums.size();

        if (count1 > n / 3) {
            ans.push_back(candidate1);
        }

        if (count2 > n / 3) {
            ans.push_back(candidate2);
        }

        return ans;
    }
};

int main() {
    vector<int> nums = {1, 2, 1, 1, 3, 2, 2};

    Solution obj;
    vector<int> ans = obj.majorityElement(nums);

    cout << "Majority Elements: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}
