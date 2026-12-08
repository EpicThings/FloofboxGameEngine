#pragma once

#ifndef TYPES_H
#define TYPES_H

// AI-ASSISTED CODE!

#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>

// Unsigned integers
typedef uint8_t  u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;

// Signed integers
typedef int8_t   i8;
typedef int16_t  i16;
typedef int32_t  i32;
typedef int64_t  i64;

// Floating point
typedef float    f32;
typedef double   f64;

// Memory & sizes
typedef size_t   usize;
typedef ptrdiff_t isize;

// AI-ASSISTED CODE!

struct Vector2
{
    f32 x;
    f32 y
};

struct Vector3
{
    f32 x;
    f32 y;
    f32 z
};

struct Vector4
{
    f32 x;
    f32 y;
    f32 z;
    f32 w
};

struct Quaternion
{
    f32 x;
    f32 y;
    f32 z;
    f32 w
};

struct Colour3
{
    f32 r;
    f32 g;
    f32 b
};

struct Colour32
{
    u8 r;
    u8 g;
    u8 b;
    u8 a
};

struct Rectangle
{
    struct Vector2 pos;
    struct Vector2 size;
};

struct Ellipse
{
    struct Vector2 pos;
    struct Vector2 size
};

struct Circle
{
    struct Vector2 pos;
    u32 r
};

struct VisualRectangle
{
    struct Rectangle PhysRect;
    struct Colour3 Colour;
};

struct VisualEllipse
{
    struct Ellipse PhysEllipse;
    struct Colour3 Colour;
};

struct VisualCircle
{
    struct Rectangle PhysCircle;
    struct Colour3 Colour;
};



#endif