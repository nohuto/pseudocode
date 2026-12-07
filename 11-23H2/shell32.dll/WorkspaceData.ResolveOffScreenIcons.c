/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 * Callees:
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  __int64 v14; // rcx
  DesktopIconLayoutTelemetry *v15; // rcx
  float v16; // xmm1_4
  float v17; // xmm0_4
  float v18; // xmm13_4
  float v19; // xmm14_4
  __m128 v20; // xmm9
  __m128 v21; // xmm10
  char v22; // al
  char v23; // bp
  char v24; // dl
  float v25; // xmm6_4
  float v26; // xmm7_4
  __int64 v27; // rcx
  float v28; // xmm1_4
  int v29; // ebx
  bool v30; // cc
  __int64 v31; // rcx
  DesktopIconLayoutTelemetry *v32; // rcx
  __int64 v33; // [rsp+30h] [rbp-E8h] BYREF
  int v34; // [rsp+38h] [rbp-E0h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  float v36; // [rsp+120h] [rbp+8h]
  float v37; // [rsp+128h] [rbp+10h]
  unsigned __int64 v38; // [rsp+130h] [rbp+18h] BYREF

  LODWORD(v38) = a3;
  v5 = 0;
  *a2 = 0;
  v6 = (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0;
  v7 = (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0;
  v37 = 0.0;
  v36 = 0.0;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    return 0LL;
  }
  v9 = (__m128)LODWORD(FLOAT_N1_0);
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8);
    v11 = (float *)(v10 + 8);
    v33 = *(_QWORD *)(v10 + 8);
    v34 = *(_DWORD *)(v10 + 16);
    if ( !WorkspaceData::IconIsOnScreen(a1, (float *)&v33) )
    {
      break;
    }
LABEL_4:
    if ( (unsigned __int64)++v8 >= *(_QWORD *)(a1 + 72) )
    {
      return 0LL;
    }
  }
  if ( DesktopIconLayoutTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
      v14,
      (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::LogIconOnScreenAdjust_(v15, (const struct IconGridItem *)(v10 + 8));
  }
  v16 = *v11;
  v17 = *(float *)(v10 + 12);
  v18 = *v11;
  v19 = v17;
  v20 = (__m128)LODWORD(FLOAT_1_0);
  v21 = (__m128)LODWORD(FLOAT_1_0);
  v22 = 0;
  v23 = 0;
  if ( *v11 <= v6 )
  {
    if ( v16 >= 0.0 )
    {
      goto LABEL_13;
    }
    v18 = 0.0;
    v20 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v18 = v6;
    v20 = v9;
  }
  v22 = 1;
LABEL_13:
  if ( v17 <= v7 )
  {
    if ( v17 >= 0.0 )
    {
      goto LABEL_18;
    }
    v19 = 0.0;
    v21 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v19 = v7;
    v21 = v9;
  }
  v23 = 1;
LABEL_18:
  if ( v22 )
  {
    if ( v17 >= 0.0 )
    {
      if ( v17 > v7 )
      {
        v19 = v7;
        v21 = v9;
      }
    }
    else
    {
      v19 = 0.0;
    }
  }
  else if ( v23 )
  {
    if ( v16 >= 0.0 )
    {
      if ( v16 > v6 )
      {
        v18 = v6;
        v20 = v9;
      }
    }
    else
    {
      v18 = 0.0;
    }
  }
  v24 = 1;
  LOBYTE(v38) = 1;
LABEL_29:
  v25 = v18;
  v26 = v19;
  v27 = (unsigned int)(v5 - 1);
  if ( v5 == 1 )
  {
    if ( v23 )
    {
      v20 = _mm_xor_ps(v20, (__m128)_xmm);
    }
    else
    {
      v21 = _mm_xor_ps(v21, (__m128)_xmm);
    }
  }
  else if ( v5 == 2 )
  {
    v28 = v37;
    *v11 = v37;
    *(float *)(v10 + 12) = v36;
    v36 = v36 + 1.0;
    if ( v36 >= (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) )
    {
      v36 = 0.0;
      v37 = v37 + 1.0;
      if ( (float)(v28 + 1.0) >= (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) )
      {
        v37 = 0.0;
      }
    }
    *a2 = 1;
    LOBYTE(v38) = 0;
    goto LABEL_55;
  }
  if ( !v24 )
  {
    if ( !*a2 )
    {
LABEL_57:
      v9 = (__m128)LODWORD(FLOAT_N1_0);
      goto LABEL_4;
    }
LABEL_55:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v27) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v31,
        (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v32, v5, (const struct IconGridItem *)(v10 + 8));
    }
    goto LABEL_57;
  }
  while ( 1 )
  {
    v29 = WorkspaceData::CollidesWithAnyIcon(a1, v25, v26, &v38);
    if ( v29 < 0 )
    {
      break;
    }
    v24 = v38;
    if ( !(_BYTE)v38 )
    {
      *v11 = v25;
      *(float *)(v10 + 12) = v26;
      *a2 = 1;
      goto LABEL_55;
    }
    if ( v23 )
    {
      v25 = v25 + v20.m128_f32[0];
      if ( v25 < 0.0 || v25 > v6 )
      {
        v25 = v18;
        v26 = v26 + v21.m128_f32[0];
        if ( v26 < 0.0 )
        {
          goto LABEL_53;
        }
        v30 = v26 <= v7;
        goto LABEL_52;
      }
    }
    else
    {
      v26 = v26 + v21.m128_f32[0];
      if ( v26 < 0.0 || v26 > v7 )
      {
        v26 = v19;
        v25 = v25 + v20.m128_f32[0];
        if ( v25 < 0.0 )
        {
          goto LABEL_53;
        }
        v30 = v25 <= v6;
LABEL_52:
        if ( !v30 )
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
    602LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v29);
  return (unsigned int)v29;
}
