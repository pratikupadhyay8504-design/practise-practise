class Solution {
public:
    string reverseWords(string s) {
        int i,j=0;
        int n=s.length();
        for(i=0;i<=n;i++){
            if(i==n || s[i]==' ' ){
                int lft=j;
                int rgt=i-1;
                while(lft<rgt){
                swap(s[lft],s[rgt]);
                lft++;
                rgt--;
            }
            j=i+1;
            }
        }
            return s;

        
    }
};