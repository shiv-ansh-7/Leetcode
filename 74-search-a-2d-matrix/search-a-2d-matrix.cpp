class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
       /* int m=matrix.size();
        for(int i =0;i<m;i++){
        int n=matrix[i].size();


            for(int j=0;j<n;j++){
              if(matrix[i][j]==target){
                return true;
              }  else{
               // return false;
              }
            }
        }return false;
    }
};this is not taken because it excced the time limit now we use binary search */
int m=matrix.size();
  int n=matrix[0].size();
  int low =0;
  int high = m*n-1;
  while(low<=high){
    int mid=low+(high-low)/2;
      int element = matrix[mid / n][mid % n];

            if(element == target) {
                return true;
            }
            else if(element < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return false;
    }
};
  