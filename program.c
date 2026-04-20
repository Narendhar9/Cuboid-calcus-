#include <stdio.h>
int main(){
  float length, breadth, height, LSA, TSA, volume;
  printf("ENTER LENGTH, BREADTH, HEIGHT OF CUBOID:");
  scanf("%f %f %f",& length,& breadth,& height);
  LSA=2*height*(length+breadth);
  TSA=2*(length+breadth)*(breadth+height)*(height+length);
  volume=length*height*breadth;
  printf("LSA IS %.2f\n",LSA);
  printf("TSA IS %.2f\n",TSA);
  printf("volume IS %.2f\n"volume);
  return 0;
