#include "base.h"
#include "arena.h"
#include "prng.h"


typedef struct{
    u32 rows, cols;
    // Row-major order, index = row * cols + col
    f32* data;
} matrix;

matrix* mat_create(mem_arena* arena, u32 rows, u32 cols);
void mat_clear(matrix* mat);
void mat_copy(matrix* dest, matrix* src);
void mat_fill(matrix* mat, f32 x);
void mat_scale(matrix* mat, f32 scale);
b32 mat_add(matrix* out, matrix* a, matrix* b);
b32 mat_sub(matrix* out, matrix* a, matrix* b);
b32 mat_mul(matrix* out, matrix* a, matrix* b, b8 zero_out, b8 transpose_a, b8 transpose_b);




int main(void) {
    mem_arena* perm_arena = arena_create(GiB(1), MiB(1));

    arena_destroy(perm_arena);

    return 0;

}

