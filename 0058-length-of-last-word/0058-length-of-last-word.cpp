class Solution {
public:
    int lengthOfLastWord(string s) {
        int c=0;
            int d=0;
        for(int i=0;i<size(s);i++){
            
            if(s[i]!=' '){
                c++;
                d=c;
            }
            else{
                c=0;
            }
        }
        return d;
    }
};