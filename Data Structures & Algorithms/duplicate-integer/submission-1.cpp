class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int>mp;
        bool ans=0;
        for (auto i:nums)
          {
            mp[i]++;
            if (mp[i]>1)
             ans=1;
          }

          if (ans)
           return true;
         else 
         return false;  

    }
};