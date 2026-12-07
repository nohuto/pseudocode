/*
 * XREFs of ?SetRotation@CMILMatrix@@QEAAXAEBUfloat3@Numerics@Foundation@Windows@@M@Z
 * Callers:
 *     ?EnsureDestRectAndTransform@CCursorState@@AEAAX_N@Z
 *     ?GetRealization@CComponentTransform3D@@UEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetRealization@CRotateTransform3D@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 *     ?GetScaleRotationTranslationRealization@CComponentTransform3D@@AEAAXPEAVCMILMatrix@@@Z
 *     ?TryEnableHardwareCursor@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@VCMILMatrix@@@Z
 * Callees:
 *     ?make_float4x4_from_axis_angle@Numerics@Foundation@Windows@@YA?AUfloat4x4@123@AEBUfloat3@123@M@Z
 */

void __fastcall CMILMatrix::SetRotation(
        CMILMatrix *this,
        const struct Windows::Foundation::Numerics::float3 *a2,
        float a3)
{
  __m128 v5; // xmm3
  __m128 v6; // xmm2
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  _OWORD *float4x4_from_axis_angle; // rax
  __int128 v10; // xmm1
  unsigned __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int32 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+2Ch] [rbp-4Ch] BYREF

  v5 = _mm_movelh_ps((__m128)*(unsigned __int64 *)a2, (__m128)*((unsigned int *)a2 + 2));
  v6 = _mm_mul_ps(v5, v5);
  v7 = _mm_shuffle_ps(v6, v6, 102);
  v6.m128_f32[0] = (float)(v6.m128_f32[0] + v7.m128_f32[0]) + _mm_shuffle_ps(v7, v7, 85).m128_f32[0];
  v8 = _mm_div_ps(v5, _mm_sqrt_ps(_mm_shuffle_ps(v6, v6, 0)));
  v11 = v8.m128_u64[0];
  v12 = _mm_shuffle_ps(v8, v8, 170).m128_u32[0];
  float4x4_from_axis_angle = (_OWORD *)Windows::Foundation::Numerics::make_float4x4_from_axis_angle(
                                         (__int64)&v13,
                                         (float *)&v11,
                                         a3);
  *(_OWORD *)this = *float4x4_from_axis_angle;
  *((_OWORD *)this + 1) = float4x4_from_axis_angle[1];
  *((_OWORD *)this + 2) = float4x4_from_axis_angle[2];
  v10 = float4x4_from_axis_angle[3];
  *((_DWORD *)this + 16) = 0;
  *((_OWORD *)this + 3) = v10;
}
