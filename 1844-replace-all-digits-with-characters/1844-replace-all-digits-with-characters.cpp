class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i+=2)
        {
            // cout<<char((s[i-1]-'a'+1+s[i]-'0')+96);
            s[i]=char((s[i-1]-'a'+1)+(s[i]-'0')+96);
            // break;
        }
        return s;
        
    }
};