/*
 * XREFs of ?D3DXQuaternionInverse@@YAPEAUD2DQuaternion@@PEAU1@PEBU1@@Z
 * Callers:
 *     ?Divide@CExpressionValueStack@@QEAAJXZ
 * Callees:
 *     WithinEpsilon_0
 */

__m128 *__fastcall D3DXQuaternionInverse(__m128 *a1, const struct D2DQuaternion *a2, __int64 a3)
{
  float v3; // xmm4_4
  float v4; // xmm3_4
  float v5; // xmm5_4
  float v6; // xmm6_4
  float v7; // xmm2_4
  __m128 v8; // xmm3

  v3 = *((float *)a2 + 1);
  v4 = *(float *)a2;
  v5 = *((float *)a2 + 2);
  v6 = *((float *)a2 + 3);
  v7 = (float)((float)((float)(v4 * v4) + (float)(v3 * v3)) + (float)(v5 * v5)) + (float)(v6 * v6);
  if ( v7 <= 1.0842022e-19 )
  {
    a1->m128_i32[0] = 0;
    a1->m128_i32[1] = 0;
    a1->m128_i32[2] = 0;
    a1->m128_i32[3] = 0;
  }
  else
  {
    a1->m128_f32[3] = v6;
    a1->m128_i32[0] = LODWORD(v4) ^ _xmm;
    v8 = (__m128)(unsigned int)FLOAT_1_0;
    a1->m128_i32[1] = LODWORD(v3) ^ _xmm;
    a1->m128_i32[2] = LODWORD(v5) ^ _xmm;
    if ( !WithinEpsilon_0(v7, 1.0, a3) )
    {
      v8.m128_f32[0] = 1.0 / v7;
      *a1 = _mm_mul_ps(_mm_shuffle_ps(v8, v8, 0), *a1);
    }
  }
  return a1;
}
