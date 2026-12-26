class Solution {
  public:
    int binaryToDecimal(string& b) {
        int n=b.size();
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(b[i]=='1')
                ans=ans+pow(2,(n-1)-i);
        }
        return ans;
        
    }
};