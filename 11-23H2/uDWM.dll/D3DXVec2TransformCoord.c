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
        const struct D2DMatrix *a3,
        __int64 a4)
{
  __m128 v4; // xmm1
  __m128 v5; // xmm3
  float v6; // xmm4_4
  float *v7; // rcx
  float v8; // xmm4_4
  float v10; // xmm0_4

  v4 = (__m128)*(unsigned int *)a2;
  v5 = (__m128)*((unsigned int *)a2 + 1);
  v5.m128_f32[0] = (float)((float)(v5.m128_f32[0] * *((float *)a3 + 4)) + (float)(*(float *)a2 * *(float *)a3))
                 + *((float *)a3 + 12);
  v4.m128_f32[0] = (float)((float)(v4.m128_f32[0] * *((float *)a3 + 1))
                         + (float)(*((float *)a2 + 1) * *((float *)a3 + 5)))
                 + *((float *)a3 + 13);
  v6 = (float)((float)(*(float *)a2 * *((float *)a3 + 3)) + (float)(*((float *)a2 + 1) * *((float *)a3 + 7)))
     + *((float *)a3 + 15);
  *(_QWORD *)a1 = _mm_unpacklo_ps(v5, v4).m128_u64[0];
  if ( !WithinEpsilon(v6, 1.0, (__int64)a3, a4) )
  {
    v10 = (float)(1.0 / v8) * *v7;
    v7[1] = (float)(1.0 / v8) * v7[1];
    *v7 = v10;
  }
  return (struct D2DVector2 *)v7;
}
