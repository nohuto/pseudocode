/*
 * XREFs of ?D3DXVec2Normalize@@YAPEAUD2DVector2@@PEAU1@PEBU1@@Z
 * Callers:
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Normalize@CExpressionValueStack@@QEAAJXZ
 * Callees:
 *     sqrtf_0
 *     WithinEpsilon_0
 */

struct D2DVector2 *__fastcall D3DXVec2Normalize(struct D2DVector2 *a1, const struct D2DVector2 *a2, __int64 a3)
{
  __m128 v4; // xmm6
  __m128 v5; // xmm7
  float v6; // xmm2_4
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  float v9; // xmm8_4

  v4 = (__m128)*(unsigned int *)a2;
  v5 = (__m128)*((unsigned int *)a2 + 1);
  v6 = (float)(v4.m128_f32[0] * v4.m128_f32[0]) + (float)(v5.m128_f32[0] * v5.m128_f32[0]);
  if ( WithinEpsilon_0(v6, 1.0, a3) )
  {
    if ( (_QWORD *)v8 != v7 )
    {
      *(_QWORD *)v8 = *v7;
    }
  }
  else if ( v6 <= 1.1754944e-38 )
  {
    *(_DWORD *)v8 = 0;
    *(_DWORD *)(v8 + 4) = 0;
  }
  else
  {
    v9 = 1.0 / sqrtf_0(v6);
    v4.m128_f32[0] = v4.m128_f32[0] * v9;
    v5.m128_f32[0] = v5.m128_f32[0] * v9;
    *(_QWORD *)a1 = _mm_unpacklo_ps(v4, v5).m128_u64[0];
  }
  return a1;
}
