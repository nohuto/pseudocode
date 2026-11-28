/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800862B8
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x1800893BC (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18007791C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180086AF0 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800AF8E8 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x1801E38A2 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x1801E3B4E (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x1806B97C0 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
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
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  DesktopIconLayoutTelemetry *v17; // rcx
  float v18; // xmm1_4
  float v19; // xmm0_4
  float v20; // xmm13_4
  float v21; // xmm14_4
  __m128 v22; // xmm9
  __m128 v23; // xmm10
  char v24; // al
  char v25; // bp
  float v26; // xmm6_4
  float v27; // xmm7_4
  __int64 v28; // rcx
  float v29; // xmm1_4
  int v30; // ebx
  bool v31; // cc
  __int64 v32; // rcx
  DesktopIconLayoutTelemetry *v33; // rcx
  int v34; // [rsp+20h] [rbp-F8h]
  __int64 v35; // [rsp+30h] [rbp-E8h] BYREF
  int v36; // [rsp+38h] [rbp-E0h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  float v38; // [rsp+120h] [rbp+8h]
  float v39; // [rsp+128h] [rbp+10h]
  unsigned __int64 v40; // [rsp+130h] [rbp+18h] BYREF

  LODWORD(v40) = a3;
  v5 = 0;
  *a2 = 0;
  v6 = (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0;
  v7 = (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0;
  v39 = 0.0;
  v38 = 0.0;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  v9 = (__m128)LODWORD(FLOAT_N1_0);
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8);
    v11 = (float *)(v10 + 8);
    v35 = *(_QWORD *)(v10 + 8);
    v36 = *(_DWORD *)(v10 + 16);
    if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v35) )
      break;
LABEL_4:
    if ( (unsigned __int64)++v8 >= *(_QWORD *)(a1 + 72) )
      return 0LL;
  }
  if ( DesktopIconLayoutTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v15,
      _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v17, (const struct IconGridItem *)(v10 + 8));
  }
  v18 = *v11;
  v19 = *(float *)(v10 + 12);
  v20 = *v11;
  v21 = v19;
  v22 = (__m128)LODWORD(FLOAT_1_0);
  v23 = (__m128)LODWORD(FLOAT_1_0);
  v24 = 0;
  v25 = 0;
  if ( *v11 <= v6 )
  {
    if ( v18 >= 0.0 )
      goto LABEL_13;
    v20 = 0.0;
    v22 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v20 = v6;
    v22 = v9;
  }
  v24 = 1;
LABEL_13:
  if ( v19 <= v7 )
  {
    if ( v19 >= 0.0 )
      goto LABEL_18;
    v21 = 0.0;
    v23 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v21 = v7;
    v23 = v9;
  }
  v25 = 1;
LABEL_18:
  if ( v24 )
  {
    if ( v19 >= 0.0 )
    {
      if ( v19 > v7 )
      {
        v21 = v7;
        v23 = v9;
      }
    }
    else
    {
      v21 = 0.0;
    }
  }
  else if ( v25 )
  {
    if ( v18 >= 0.0 )
    {
      if ( v18 > v6 )
      {
        v20 = v6;
        v22 = v9;
      }
    }
    else
    {
      v20 = 0.0;
    }
  }
  LOBYTE(v14) = 1;
  LOBYTE(v40) = 1;
LABEL_29:
  v26 = v20;
  v27 = v21;
  v28 = (unsigned int)(v5 - 1);
  if ( v5 == 1 )
  {
    if ( v25 )
      v22 = _mm_xor_ps(v22, (__m128)_xmm);
    else
      v23 = _mm_xor_ps(v23, (__m128)_xmm);
  }
  else if ( v5 == 2 )
  {
    v29 = v39;
    *v11 = v39;
    *(float *)(v10 + 12) = v38;
    v38 = v38 + 1.0;
    if ( v38 >= (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) )
    {
      v38 = 0.0;
      v39 = v39 + 1.0;
      if ( (float)(v29 + 1.0) >= (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) )
        v39 = 0.0;
    }
    *a2 = 1;
    LOBYTE(v40) = 0;
    goto LABEL_55;
  }
  if ( !(_BYTE)v14 )
  {
    if ( !*a2 )
    {
LABEL_57:
      v9 = (__m128)LODWORD(FLOAT_N1_0);
      goto LABEL_4;
    }
LABEL_55:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v28) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v32,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v33, v5, (const struct IconGridItem *)(v10 + 8));
    }
    goto LABEL_57;
  }
  while ( 1 )
  {
    v30 = WorkspaceData::CollidesWithAnyIcon(a1, v14, v16, &v40);
    if ( v30 < 0 )
      break;
    LOBYTE(v14) = v40;
    if ( !(_BYTE)v40 )
    {
      *v11 = v26;
      *(float *)(v10 + 12) = v27;
      *a2 = 1;
      goto LABEL_55;
    }
    if ( v25 )
    {
      v26 = v26 + v22.m128_f32[0];
      if ( v26 < 0.0 || v26 > v6 )
      {
        v26 = v20;
        v27 = v27 + v23.m128_f32[0];
        if ( v27 < 0.0 )
          goto LABEL_53;
        v31 = v27 <= v7;
        goto LABEL_52;
      }
    }
    else
    {
      v27 = v27 + v23.m128_f32[0];
      if ( v27 < 0.0 || v27 > v7 )
      {
        v27 = v21;
        v26 = v26 + v22.m128_f32[0];
        if ( v26 < 0.0 )
          goto LABEL_53;
        v31 = v26 <= v6;
LABEL_52:
        if ( !v31 )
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
    (const char *)(unsigned int)v30,
    v34);
  return (unsigned int)v30;
}
