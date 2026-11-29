class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        deque<int> dq;
        vector<int> ans;

        int i = 0;
        int j = 0;

        while (j < nums.size()) {

            // Step 1: Remove smaller elements from back
            while (!dq.empty() && nums[j] >= nums[dq.back()]) {
                dq.pop_back();
            }

            // Step 2: Insert current index
            dq.push_back(j);

            // Step 3: Shrink window if size exceeds k
            if (j - i + 1 > k) {

                if (dq.front() == i) {
                    dq.pop_front();
                }

                i++;
            }

            // Step 4: Store maximum
            if (j - i + 1 == k) {
                ans.push_back(nums[dq.front()]);
            }

            j++;
        }

        return ans;
    }
};