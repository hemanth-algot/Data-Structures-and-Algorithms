class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n=word.size();
        unordered_map<char,int>mpp;
        for(int i=0;i<n;i++){
            mpp[word[i]]++;
        }
        int sum=0;
        for(int i=0;i<chars.size();i++){
            int val=limits[i];
            if(mpp.find(chars[i])!=mpp.end()){
                int val1=mpp[chars[i]];
                if(val1>val)
                 sum+=val;
                else if(val>val1)
                  sum+=val1;
                else
                 sum+=val;
            } 
        }
        return sum;
    }
};