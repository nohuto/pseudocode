/*
 * XREFs of ?IsShadowInFrontOfReceiver@CProjectedShadowScene@@AEBA_NPEBVCDrawingContext@@PEBUReceiverEntry@1@@Z
 * Callers:
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callees:
 *     ?GetLightPosition@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@PEAVCVisual@@PEAUD2D_VECTOR_3F@@@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?Transpose@CMILMatrix@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CProjectedShadowScene::IsShadowInFrontOfReceiver(
        CProjectedShadowScene *this,
        ShadowHelpers **a2,
        __m128 *a3)
{
  const struct CVisualTree *v3; // rsi
  const struct CCompositionLight *v6; // rax
  int LightPosition; // eax
  __int64 v8; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v9; // r8
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  float v14; // xmm6_4
  float v15; // xmm7_4
  float v16; // xmm8_4
  float v17; // xmm3_4
  FLOAT v19[4]; // [rsp+28h] [rbp-49h] BYREF
  __m128 v20[2]; // [rsp+38h] [rbp-39h] BYREF
  __m128 v21; // [rsp+58h] [rbp-19h]
  __m128 v22; // [rsp+68h] [rbp-9h]
  __int32 v23; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v3 = (const struct CVisualTree *)*((_QWORD *)this + 12);
  v6 = (const struct CCompositionLight *)(*(__int64 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v3 + 200LL))(v3);
  LightPosition = ShadowHelpers::GetLightPosition(a2[1007], v3, v6, v19);
  if ( LightPosition < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      975LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\projectedshadowscene.cpp",
      (const char *)(unsigned int)LightPosition);
    return 0;
  }
  else
  {
    v10 = a3[2];
    v11 = a3[3];
    v23 = a3[6].m128_i32[0];
    v20[0] = v10;
    v12 = a3[4];
    v20[1] = v11;
    v13 = a3[5];
    v21 = v12;
    v22 = v13;
    CMILMatrix::Invert((CMILMatrix *)v20, v8, v9);
    CMILMatrix::Transpose(v20);
    v14 = v19[0];
    v15 = v19[1];
    v16 = v19[2];
    if ( (*(unsigned int (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v3 + 216LL))(v3) == 2 )
    {
      v14 = v14 - (float)(a3[5].m128_f32[0] / a3[5].m128_f32[3]);
      v15 = v15 - (float)(a3[5].m128_f32[1] / a3[5].m128_f32[3]);
      v16 = v16 - (float)(a3[5].m128_f32[2] / a3[5].m128_f32[3]);
    }
    v17 = v21.m128_f32[2];
    if ( (float)((float)((float)(v21.m128_f32[1] * v15) + (float)(v21.m128_f32[0] * v14))
               + (float)(v21.m128_f32[2] * v16)) <= 0.0 )
    {
      LODWORD(v17) = v21.m128_i32[2] ^ _xmm;
    }
    return v17 > 0.0;
  }
}
