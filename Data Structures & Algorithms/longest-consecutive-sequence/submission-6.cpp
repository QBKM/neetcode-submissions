class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int acc = 1;
        int longest = 1;
        int prev = 0;

        if(nums.size() == 0) return 0;

        sort(nums.begin(), nums.end());

        prev = nums[0];

        for(int i = 1; i<nums.size();i++)
        {
            
            if(nums[i] == prev +1)
            {
                acc++;
            }
            else 
            if(nums[i] == prev)
            {
                continue;
            }
            else
            {
                acc = 1;
            }

            longest = max(longest, acc);
            prev = nums[i];
        }

        return longest;
    }
};
