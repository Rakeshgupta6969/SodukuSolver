class Solution {
   
   private: 
   bool solve( vector<vector<char>>& board,int sr,int sc,int er,int ec){
   

    unordered_set<int> st;
    for(int i  = sr; i<=er; i++){

        for(int j = sc; j<=ec; j++){
            if(board[i][j]  == '.') continue;
            if(st.find((int)board[i][j]) != st.end()) return false;
             st.insert((int)board[i][j]);
        }
    }

    return true;
   }


public:
    bool isValidSudoku(vector<vector<char>>& board) {

        // validate row;

    for(int i = 0; i<9; i++){
        unordered_set<int> st;
        for(int j = 0; j<9; j++){
            if(board[i][j] == '.') continue;
            if(st.find((int)board[i][j]) != st.end()) return false;
             st.insert((int)board[i][j]);
        }
    }

    // validates the column.

    for(int i = 0; i<9;i++){
      unordered_set<int> st;
        for(int j = 0; j<9; j++){
            if(board[j][i] == '.') continue;
            if(st.find((int)board[j][i]) != st.end()) return false;
             st.insert((int)board[j][i]);
        }  
    }


    // for validating the 3X3 boxses.
   
     for(int sr = 0; sr<9; sr = sr+3){

         int er = sr + 2;

         for(int sc = 0; sc<9; sc = sc+3){
          
          int ec = sc + 2;

          if(!solve(board,sr,sc,er,ec)) return false;
           


         }


     }

     return true;

    }
};