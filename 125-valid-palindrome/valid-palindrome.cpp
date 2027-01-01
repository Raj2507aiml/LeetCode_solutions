class Solution {
public:
    bool isPalindrome(string st) {
        int n =st.size();
        int i=0,j=n-1;
        while(i<j){
            char x=st[i],y=st[j];
            if(x>=65 && x<=90) x+=32;
            if(y>=65 && y<=90) y+=32;
            if(!isalnum(x)){
                i++;
                continue;
            }
            if(!isalnum(y)){
                j--;
                continue;
            }
            if(x!=y)
                return false;
            i++;
            j--;
        }
        return true;
    }
};
