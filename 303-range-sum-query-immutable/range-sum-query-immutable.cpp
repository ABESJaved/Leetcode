class NumArray {
public:
vector<int>v;
int left;
int right;
    NumArray(vector<int>& nums) {
        left=right=0;
        v=nums;
    for(int i=1;i<v.size();i++){
     v[i]= v[i]+v[i-1];
        }
    }
 int prefix(int index){
    return v[index];
 }
    int sumRange(int left, int right) {
        if(left==0){
              return prefix(right);
        }
        else {
        return  prefix(right)-prefix(left-1);
        }
    }
    };
/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */