/*
 * XREFs of ?D3DXVec2TransformCoord@@YAPEAUD2DVector2@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 * Callers:
 *     ?NcAdornmentInfoQuery@CTopLevelWindow@@QEAAJPEAUNCADORNMENT_INFO@@@Z
 *     ?TransformFromParent@CVisual@@QEAA_NAEBUtagPOINT@@PEAU2@@Z
 * Callees:
 *     WithinEpsilon
 */

struct D2DVector2 *__fastcall D3DXVec2TransformCoord(
        struct D2DVector2 *a1,
        const struct D2DVector2 *a2,
        const struct D2DMatrix *a3)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm3
  float v5; // xmm4_4
  float *v6; // rcx
  float v7; // xmm4_4
  float v9; // xmm0_4

  v3 = (__m128)*(unsigned int *)a2;
  v4 = (__m128)*((unsigned int *)a2 + 1);
  v4.m128_f32[0] = (float)((float)(v4.m128_f32[0] * *((float *)a3 + 4)) + (float)(*(float *)a2 * *(float *)a3))
                 + *((float *)a3 + 12);
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] * *((float *)a3 + 1))
                         + (float)(*((float *)a2 + 1) * *((float *)a3 + 5)))
                 + *((float *)a3 + 13);
  v5 = (float)((float)(*(float *)a2 * *((float *)a3 + 3)) + (float)(*((float *)a2 + 1) * *((float *)a3 + 7)))
     + *((float *)a3 + 15);
  *(_QWORD *)a1 = _mm_unpacklo_ps(v4, v3).m128_u64[0];
  if ( !WithinEpsilon(v5, 1.0) )
  {
    v9 = (float)(1.0 / v7) * *v6;
    v6[1] = (float)(1.0 / v7) * v6[1];
    *v6 = v9;
  }
  return (struct D2DVector2 *)v6;
}
