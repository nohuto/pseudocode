/*
 * XREFs of ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z @ 0x1800979AC
 * Callers:
 *     ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z @ 0x18005CEA0 (-AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x180068D9C (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x180097B60 (-IconIsOnScreen@WorkspaceData@@QEBA_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x1800B3198 (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z @ 0x180606598 (-CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z @ 0x180606BB0 (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridItem@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x180606C88 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::ResolveOffScreenIcons(__int64 a1, _BYTE *a2, int a3)
{
  int v5; // r13d
  float v6; // xmm10_4
  float v7; // xmm9_4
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
  float v21; // xmm14_4
  float v22; // xmm15_4
  float v23; // xmm2_4
  float v24; // xmm3_4
  __m128 v25; // xmm12
  __m128 v26; // xmm13
  char v27; // al
  char v28; // bp
  float v29; // xmm6_4
  float v30; // xmm7_4
  unsigned __int8 v31; // cl
  float v32; // xmm1_4
  float v33; // xmm2_4
  int v34; // ebx
  bool v35; // cc
  __int64 v36; // rcx
  DesktopIconLayoutTelemetry *v37; // rcx
  float v38; // [rsp+30h] [rbp-108h]
  __int64 v39; // [rsp+40h] [rbp-F8h] BYREF
  int v40; // [rsp+48h] [rbp-F0h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]
  float v42; // [rsp+140h] [rbp+8h]
  float v43; // [rsp+148h] [rbp+10h]
  unsigned __int64 v44; // [rsp+150h] [rbp+18h] BYREF
  float v45; // [rsp+158h] [rbp+20h]

  LODWORD(v44) = a3;
  v5 = 0;
  *a2 = 0;
  v6 = (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0;
  v7 = (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0;
  v38 = 0.0;
  v45 = 0.0;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 72) )
    return 0LL;
  v9 = (__m128)LODWORD(FLOAT_N1_0);
  while ( 1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v8);
    v11 = (float *)(v10 + 8);
    v39 = *(_QWORD *)(v10 + 8);
    v40 = *(_DWORD *)(v10 + 16);
    if ( !(unsigned __int8)WorkspaceData::IconIsOnScreen(a1, &v39) )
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
  v23 = v6;
  v42 = v6;
  v24 = v7;
  v43 = v7;
  v25 = (__m128)LODWORD(FLOAT_1_0);
  v26 = (__m128)LODWORD(FLOAT_1_0);
  v27 = 0;
  v28 = 0;
  if ( *v11 <= v6 )
  {
    if ( v19 >= 0.0 )
      goto LABEL_13;
    v21 = 0.0;
    v25 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v21 = v6;
    v25 = v9;
  }
  v27 = 1;
LABEL_13:
  if ( v20 <= v7 )
  {
    if ( v20 >= 0.0 )
      goto LABEL_18;
    v22 = 0.0;
    v26 = (__m128)LODWORD(FLOAT_1_0);
  }
  else
  {
    v22 = v7;
    v26 = v9;
  }
  v28 = 1;
LABEL_18:
  if ( v27 )
  {
    if ( v20 >= 0.0 )
    {
      if ( v20 <= v7 )
      {
        v24 = (float)(v7 - v20) + 1.0;
        v43 = v24;
      }
      else
      {
        v22 = v7;
        v26 = v9;
      }
    }
    else
    {
      v22 = 0.0;
    }
  }
  else if ( v28 )
  {
    if ( v19 >= 0.0 )
    {
      if ( v19 <= v6 )
      {
        v23 = (float)(v6 - v19) + 1.0;
        v42 = v23;
      }
      else
      {
        v21 = v6;
        v25 = v9;
      }
    }
    else
    {
      v21 = 0.0;
    }
  }
  LOBYTE(v15) = 1;
  LOBYTE(v44) = 1;
LABEL_31:
  v29 = v21;
  v30 = v22;
  v31 = v5 - 1;
  if ( v5 == 1 )
  {
    if ( v28 )
    {
      v25 = _mm_xor_ps(v25, (__m128)_xmm);
      v42 = v6 - v23;
    }
    else
    {
      v26 = _mm_xor_ps(v26, (__m128)_xmm);
      v43 = v7 - v24;
    }
  }
  else if ( v5 == 2 )
  {
    v32 = v38;
    *v11 = v38;
    v33 = v45;
    *(float *)(v10 + 12) = v45;
    v45 = v33 + 1.0;
    if ( (float)(v33 + 1.0) >= (float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) )
    {
      v45 = 0.0;
      v38 = v38 + 1.0;
      if ( (float)(v32 + 1.0) >= (float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) )
        v38 = 0.0;
    }
LABEL_56:
    *a2 = 1;
    goto LABEL_57;
  }
  if ( !(_BYTE)v15 )
  {
    if ( !*a2 )
    {
LABEL_59:
      v9 = (__m128)LODWORD(FLOAT_N1_0);
      goto LABEL_4;
    }
LABEL_57:
    if ( DesktopIconLayoutTelemetry::IsEnabled(v31, v15) )
    {
      wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
        v36,
        _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
      DesktopIconLayoutTelemetry::LogFinalAdjustment_(v37, v5, (const struct IconGridItem *)(v10 + 8));
    }
    goto LABEL_59;
  }
  while ( 1 )
  {
    v34 = WorkspaceData::CollidesWithAnyIcon(a1, v15, v17, &v44);
    if ( v34 < 0 )
      break;
    LOBYTE(v15) = v44;
    if ( !(_BYTE)v44 )
    {
      *v11 = v29;
      *(float *)(v10 + 12) = v30;
      goto LABEL_56;
    }
    if ( v28 )
    {
      v29 = v29 + v25.m128_f32[0];
      if ( v29 < 0.0 || v29 > v6 )
      {
        v29 = v21;
        v30 = v30 + v26.m128_f32[0];
        if ( v30 < 0.0 )
          goto LABEL_54;
        v35 = v30 <= v7;
        goto LABEL_53;
      }
    }
    else
    {
      v30 = v30 + v26.m128_f32[0];
      if ( v30 < 0.0 || v30 > v7 )
      {
        v30 = v22;
        v29 = v29 + v25.m128_f32[0];
        if ( v29 < 0.0 )
          goto LABEL_54;
        v35 = v29 <= v6;
LABEL_53:
        if ( !v35 )
        {
LABEL_54:
          ++v5;
          v23 = v42;
          v24 = v43;
          goto LABEL_31;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25A,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v34);
  return (unsigned int)v34;
}
