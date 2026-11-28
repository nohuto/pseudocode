/*
 * XREFs of GetRelativeWeightsByDistance @ 0x18024C9D4
 * Callers:
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18024BDEC (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     <none>
 */

float *__fastcall GetRelativeWeightsByDistance(float a1, __int64 a2, __int64 a3, float *a4, float *a5)
{
  float v5; // xmm1_4
  float v6; // xmm3_4
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm4_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float *result; // rax

  v5 = *(float *)(a3 + 4);
  v6 = FLOAT_1_0;
  if ( a1 > v5 )
    v5 = v5 + 1.0;
  v7 = *(float *)(a2 + 4);
  if ( v7 > a1 )
    v7 = v7 - 1.0;
  v8 = v5 - a1;
  v9 = a1 - v7;
  v10 = 0.0;
  v11 = v8 + v9;
  if ( (float)(v8 + v9) != 0.0 )
  {
    v10 = v9 / v11;
    v6 = v8 / v11;
  }
  result = a5;
  *a4 = v6;
  *a5 = v10;
  return result;
}
