class Solution {
  public:
    string decToBinary(int n) {
        string binary;
        while(n>=1)
        {
            int x=n%2;
            char a=x+'0';
            binary.push_back(a);
            n=n/2;
        }
        reverse(binary.begin(),binary.end());
        return binary;
        
    }
};