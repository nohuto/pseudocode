/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x180080578
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800837BC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180080DB0 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x18008FC88 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B0BC4 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1801E3D12 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1801E3FBE (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x1806B8D80 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2, int a3)
{
  int v5; // r12d
  float v6; // xmm12_4
  float v7; // xmm11_4
  __int64 v8; // r14
  __m128 v9; // xmm6
  __int64 v10; // r15
  float *v11; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  DesktopIconLayoutTelemetry *v18; // rcx
  float v19; // xmm1_4
  float v20; // xmm0_4
  float v21; // xmm13_4
  float v22; // xmm14_4
  __m128 v23; // xmm9
  __m128 v24; // xmm10
  char v25; // al
  char v26; // bp
  float v27; // xmm6_4
  float v28; // xmm7_4
  unsigned __int8 v29; // cl
  float v30; // xmm1_4
  int v31; // ebx
  bool v32; // cc
  __int64 v33; // rcx
  DesktopIconLayoutTelemetry *v34; // rcx
  int v35; // [rsp+20h] [rbp-F8h]
  __int64 v36; // [rsp+30h] [rbp-E8h] BYREF
  int v37; // [rsp+38h] [rbp-E0h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  float v39; // [rsp+120h] [rbp+8h]
  float v40; // [rsp+128h] [rbp+10h]
  unsigned __int64 v41; // [rsp+130h] [rbp+18h] BYREF

  LODWORD(v41) = a3;
  v5 = 0;
  *a2 = 0;
  v6 = (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0;
  v7 = (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0;
  v40 = 0.0;
  v39 = 0.0;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  v9 = (__m128)LODWORD(FLOAT_N1_0);
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8);
    v11 = (float *)(v10 + 8);
    v36 = *(_QWORD *)(v10 + 8);
    v37 = *(_DWORD *)(v10 + 16);
    if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v36) )
      break;
LABEL_4:
    if ( (unsigned __int64)++v8 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  if ( DesktopIconLayoutTelemetry::IsEnabled(v13, v12) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v16,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v18, (const struct IconGridItem *)(v10 + 8));
  }
  v19 = *v11;
  v20 = *(float *)(v10 + 12);
  v21 = *v11;
  v22 = v20;
  v23 = (__m128)LODWORD(FLOAT_1_0);
  v24 = (__m128)LODWORD(FLOAT_1_0);
  v25 = 0;
  v26 = 0;
  if ( *v11 <= v6 )
  {
    if ( v19 >= 0.0 )
      goto LABEL_13;
    v21 = 0.0;
    v23 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v21 = v6;
    v23 = v9;
  }
  v25 = 1;
LABEL_13:
  if ( v20 <= v7 )
  {
    if ( v20 >= 0.0 )
      goto LABEL_18;
    v22 = 0.0;
    v24 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v22 = v7;
    v24 = v9;
  }
  v26 = 1;
LABEL_18:
  if ( v25 )
  {
    if ( v20 >= 0.0 )
    {
      if ( v20 > v7 )
      {
        v22 = v7;
        v24 = v9;
      }
    }
    else
    {
      v22 = 0.0;
    }
  }
  else if ( v26 )
  {
    if ( v19 >= 0.0 )
    {
      if ( v19 > v6 )
      {
        v21 = v6;
        v23 = v9;
      }
    }
    else
    {
      v21 = 0.0;
    }
  }
  LOBYTE(v15) = 1;
  LOBYTE(v41) = 1;
LABEL_29:
  v27 = v21;
  v28 = v22;
  v29 = v5 - 1;
  if ( v5 == 1 )
  {
    if ( v26 )
      v23 = _mm_xor_ps(v23, (__m128)_xmm);
    else
      v24 = _mm_xor_ps(v24, (__m128)_xmm);
  }
  else if ( v5 == 2 )
  {
    v30 = v40;
    *v11 = v40;
    *(float *)(v10 + 12) = v39;
    v39 = v39 + 1.0;
    if ( v39 >= (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) )
    {
      v39 = 0.0;
      v40 = v40 + 1.0;
      if ( (float)(v30 + 1.0) >= (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) )
        v40 = 0.0;
    }
    *a2 = 1;
    LOBYTE(v41) = 0;
    goto LABEL_55;
  }
  if ( !(_BYTE)v15 )
  {
    if ( !*a2 )
    {
LABEL_57:
      v9 = (__m128)LODWORD(FLOAT_N1_0);
      goto LABEL_4;
    }
LABEL_55:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v29, v15) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v33,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v34, v5, (const struct IconGridItem *)(v10 + 8));
    }
    goto LABEL_57;
  }
  while ( 1 )
  {
    v31 = WorkspaceData::CollidesWithAnyIcon(a1, v15, v17, &v41);
    if ( v31 < 0 )
      break;
    LOBYTE(v15) = v41;
    if ( !(_BYTE)v41 )
    {
      *v11 = v27;
      *(float *)(v10 + 12) = v28;
      *a2 = 1;
      goto LABEL_55;
    }
    if ( v26 )
    {
      v27 = v27 + v23.m128_f32[0];
      if ( v27 < 0.0 || v27 > v6 )
      {
        v27 = v21;
        v28 = v28 + v24.m128_f32[0];
        if ( v28 < 0.0 )
          goto LABEL_53;
        v32 = v28 <= v7;
        goto LABEL_52;
      }
    }
    else
    {
      v28 = v28 + v24.m128_f32[0];
      if ( v28 < 0.0 || v28 > v7 )
      {
        v28 = v22;
        v27 = v27 + v23.m128_f32[0];
        if ( v27 < 0.0 )
          goto LABEL_53;
        v32 = v27 <= v6;
LABEL_52:
        if ( !v32 )
        {
LABEL_53:
          ++v5;
          goto LABEL_29;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25A,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v31,
    v35);
  return (unsigned int)v31;
}
