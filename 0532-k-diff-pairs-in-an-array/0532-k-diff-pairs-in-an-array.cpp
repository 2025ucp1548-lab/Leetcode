class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
       if(k<0) return 0;
       sort(nums.begin(), nums.end());
       int i=0,j=1;
       int n=nums.size(); 
       int ans=0;
       while(j<n)
       {
        if(i==j)
        {
            j++;
            continue;
        }
        int diff=nums[j]-nums[i];
        if(diff<k)
        {
            j++;
        }
        else if(diff>k)
        {
            i++;
        }
        else
        {
            ans++;
            int a=nums[i];
            int b=nums[j];
            while(i<n && nums[i]==a)
            {
                i++;
            }
            while(j<n && nums[j]==b)
            {
                j++;
            }
        }
       }
       return ans;
    }
};