#ifndef MATRIX_42
#define MATRIX_42

#include <vector>


#include "Triangle.hpp"
#include "file_util.h"
#include<iostream>
using namespace std;

class Matrix{
  public:

    //vector<Triangle> Triangles;

    float x,y,z;
    float factor = 1;
    Vector3 newVector = {1, 1, 1};
    vector<Triangle> newTriangles;


    //Need to multiply each triangle by this matrix for every triangle in object, then return list of triangles
    vector<float> TranslationMatrix = {factor, 0, 0,
                                       0, factor, 0,
                                       0, 0, factor };


    vector<float> RotationMatrix = {1, 0, 0, 0,
                                    0, 1, 0, 0,
                                    0, 0, 1, 0,
                                    0, 0, 0, 1 };

    vector<float> ScalingMatrix = {1, 0, 0, 0,
                                   0, 1, 0, 0,
                                   0, 0, 1, 0,
                                   0, 0, 0, 1};

    
    vector<Triangle> ScaleTriangles(vector<Triangle> triangles, float ScaleX, float ScaleY, float ScaleZ){
        for(Triangle triangle: triangles){


            triangle.one.x *= ScaleX;
            triangle.two.x *= ScaleX;
            triangle.three.x *= ScaleX;

            triangle.one.y *= ScaleY;
            triangle.two.y *= ScaleY;
            triangle.three.y *= ScaleY;

            triangle.one.z *= ScaleZ;
            triangle.two.z *= ScaleZ;
            triangle.three.z *= ScaleZ;


            newTriangles.push_back(triangle);

        }
        return newTriangles;

    }


    vector<Triangle> TranslateTriangles(vector<Triangle> triangles, float TranslateX, float TranslateY, float TranslateZ){
        for(Triangle triangle: triangles){
            


            triangle.one.x += TranslateX;
            triangle.two.x += TranslateX;
            triangle.three.x += TranslateX;

            triangle.one.y += TranslateY;
            triangle.two.y += TranslateY;
            triangle.three.y += TranslateY;

            triangle.one.z -= TranslateZ;
            triangle.two.z -= TranslateZ;
            triangle.three.z -= TranslateZ;
            


            
            newTriangles.push_back(triangle);


        }

        return newTriangles;
    }


    // vector<Triangle> RotateTriangles(vector<Triangle> triangles, float TranslateX, float TranslateY, float TranslateZ){
    //     for(Triangle triangle: triangles){
            


    //         triangle.one.x += TranslateX;
    //         triangle.two.x += TranslateX;
    //         triangle.three.x += TranslateX;

    //         triangle.one.y += TranslateY;
    //         triangle.two.y += TranslateY;
    //         triangle.three.y += TranslateY;

    //         triangle.one.z -= TranslateZ;
    //         triangle.two.z -= TranslateZ;
    //         triangle.three.z -= TranslateZ;
            


            
    //         newTriangles.push_back(triangle);


    //     }

    //     return newTriangles;
    // }

    

  

};


#endif