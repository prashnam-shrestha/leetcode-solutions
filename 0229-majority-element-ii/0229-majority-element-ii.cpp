class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();

        int candidate = INT_MIN;
        int balance = 0;

        int candidateB = INT_MIN;
        int balanceB = 0;

        for (int i = 0; i < n; i++) {
            if (balance == 0 && candidateB != nums[i]) {
                candidate = nums[i];
                balance++;
            }
            else if (balanceB == 0 && candidate != nums[i]) {
                candidateB = nums[i];
                balanceB++;
            }
            else if (candidate == nums[i]) {
                balance++;
            }
            else if (candidateB == nums[i]) {
                balanceB++;
            }
            else {
                balance--;
                balanceB--;
            } 
        }

        int candidateCheck = 0;
        int candidateBcheck = 0;
        for (auto i: nums) {
            if (i == candidate) {
                candidateCheck++;
            }
            else if (i == candidateB) {
                candidateBcheck++;
            }
        }
        vector<int> result;
        if (candidateCheck > n/3) {
            result.push_back(candidate);
        }
        if (candidateBcheck > n/3) {
            result.push_back(candidateB);
        }
        return result;

    }
};