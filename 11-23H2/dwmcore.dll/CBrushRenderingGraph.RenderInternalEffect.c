/*
 * XREFs of ?RenderInternalEffect@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ConfigureIntermediateFromBackdropInput@CBrushRenderingGraph@@KAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?ConfigureIntermediateFromInput@CBrushRenderingGraph@@IEBAXAEBUIntermediateConfigurationInputs@1@PEAUIntermediateConfigurationOutputs@1@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCGenericInkTipPointSource@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrushRenderingGraph::RenderInternalEffect(
        CBrushRenderingGraph *this,
        struct CDrawingContext *a2,
        struct EffectStage *a3,
        const struct CBrushRenderingGraph::IntermediateConfigurationInputs *a4,
        struct EffectInput *a5)
{
  __m128 *v7; // r9
  __m128 v8; // xmm1
  int *v9; // r13
  float v10; // xmm10_4
  float v11; // xmm11_4
  float width; // xmm7_4
  float height; // xmm8_4
  signed __int32 v14; // eax
  __int64 v15; // rcx
  int v16; // esi
  unsigned int v17; // edx
  unsigned int v18; // ebx
  CBrushRenderingGraph *v19; // rcx
  char *v20; // rax
  int v21; // xmm0_4
  int v22; // xmm1_4
  int v23; // xmm0_4
  int v24; // xmm1_4
  int v25; // xmm0_4
  int v26; // xmm1_4
  int v27; // xmm1_4
  __int64 v28; // rax
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rbx
  signed __int32 v32; // eax
  __int64 v33; // rcx
  struct CGeometryOnlyDrawListBrush *v34; // rcx
  CGeometryOnlyDrawListBrush *v35; // r8
  CGeometryOnlyDrawListBrush *v36; // rax
  CBrushRenderingGraph *v37; // rcx
  struct CDrawListCache *v38; // rdi
  int updated; // eax
  signed __int32 v40; // eax
  __int64 v41; // rcx
  struct IBitmapRealization *v42; // rdx
  __int64 *v43; // rax
  float *v44; // rax
  DWORD v46; // r9d
  unsigned int v47; // [rsp+20h] [rbp-E0h]
  struct CDrawListCache *v48; // [rsp+30h] [rbp-D0h] BYREF
  CGeometryOnlyDrawListBrush *v49; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v50; // [rsp+40h] [rbp-C0h] BYREF
  CBrushRenderingGraph *v51; // [rsp+48h] [rbp-B8h] BYREF
  struct EffectInput *v52; // [rsp+50h] [rbp-B0h] BYREF
  struct D2D_SIZE_F v53; // [rsp+58h] [rbp-A8h] BYREF
  float v54; // [rsp+60h] [rbp-A0h]
  float v55; // [rsp+64h] [rbp-9Ch]
  _DWORD v56[8]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-60h]
  int v58; // [rsp+B0h] [rbp-50h]
  int v59; // [rsp+B4h] [rbp-4Ch]
  int v60; // [rsp+B8h] [rbp-48h]
  int v61; // [rsp+BCh] [rbp-44h]
  int v62; // [rsp+C0h] [rbp-40h]
  struct CGeometryOnlyDrawListBrush *v63[2]; // [rsp+D0h] [rbp-30h] BYREF
  char *v64; // [rsp+E0h] [rbp-20h]

  v51 = this;
  v50 = 0LL;
  v49 = 0LL;
  CMILMatrix::SetToIdentity((CMILMatrix *)v56);
  v8 = *v7;
  v9 = (int *)((char *)a5 + 48);
  v48 = 0LL;
  v64 = (char *)v7[1].m128_u64[0];
  v10 = 1.0 / v8.m128_f32[0];
  v52 = a5;
  *(__m128 *)v63 = v8;
  LODWORD(v53.width) = (_DWORD)FLOAT_1_0;
  v11 = 1.0 / _mm_shuffle_ps(v8, v8, 85).m128_f32[0];
  LODWORD(v53.height) = (_DWORD)FLOAT_1_0;
  v54 = 1.0 / v8.m128_f32[0];
  v55 = v11;
  width = *(float *)&FLOAT_1_0;
  *(_QWORD *)((char *)a5 + 84) = 0LL;
  *((_DWORD *)a5 + 23) = 1065353216;
  *((_DWORD *)a5 + 24) = 1065353216;
  height = *(float *)&FLOAT_1_0;
  *(_QWORD *)((char *)a5 + 52) = 0LL;
  *((float *)a5 + 12) = 1.0 / v8.m128_f32[0];
  *((float *)a5 + 16) = v11;
  *((float *)a5 + 18) = 0.0 - (float)((float)(1.0 / v8.m128_f32[0]) * 0.0);
  *((_DWORD *)a5 + 15) = 0;
  *((_DWORD *)a5 + 17) = 0;
  *((_DWORD *)a5 + 20) = 1065353216;
  *((float *)a5 + 19) = 0.0 - (float)(v11 * 0.0);
  Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)&v48);
  v14 = CDrawListCache::InternalCreate(1, &v48);
  v16 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x19Fu, 0LL);
    goto LABEL_24;
  }
  v17 = *((_DWORD *)a3 + 1);
  v18 = 0;
  if ( v17 )
  {
    do
    {
      v19 = (CBrushRenderingGraph *)(104LL * v18);
      v20 = (char *)a3 + (_QWORD)v19 + 8;
      v64 = v20;
      if ( v20[44] && v20[101] && v17 == 1 )
      {
        CBrushRenderingGraph::ConfigureIntermediateFromBackdropInput(
          (FLOAT *)v63,
          (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v52);
      }
      else
      {
        CBrushRenderingGraph::ConfigureIntermediateFromInput(
          v19,
          (FLOAT *)v63,
          (struct CBrushRenderingGraph::IntermediateConfigurationOutputs *)&v52);
      }
      v17 = *((_DWORD *)a3 + 1);
      ++v18;
    }
    while ( v18 < v17 );
    v11 = v55;
    v10 = v54;
    height = v53.height;
    width = v53.width;
  }
  v21 = *v9;
  v22 = *((_DWORD *)a5 + 13);
  v56[2] = 0;
  v56[6] = 0;
  v60 = 0;
  v56[0] = v21;
  v23 = *((_DWORD *)a5 + 14);
  v56[1] = v22;
  v24 = *((_DWORD *)a5 + 15);
  v56[3] = v23;
  v25 = *((_DWORD *)a5 + 16);
  v56[4] = v24;
  v26 = *((_DWORD *)a5 + 17);
  v56[5] = v25;
  v56[7] = v26;
  v58 = *((_DWORD *)a5 + 18);
  v27 = *((_DWORD *)a5 + 20);
  v57 = _xmm;
  v59 = *((_DWORD *)a5 + 19);
  v61 = v27;
  v62 = 0;
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(&v50);
  v28 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 40LL))((char *)a2 + 24);
  LODWORD(v63[1]) = 32;
  v63[0] = (struct CGeometryOnlyDrawListBrush *)"DWM Internal Effect intermediate";
  v29 = CDrawingContext::PushOffScreenRenderingLayer(a2, (CDeviceManager *)v63, &v53, *(_DWORD *)(v28 + 8), 3, &v50);
  v16 = v29;
  if ( v29 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x1C2u, 0LL);
    goto LABEL_24;
  }
  v31 = v50;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 8LL))(v50, 1LL);
  v32 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)v56, 0, 1);
  v16 = v32;
  if ( v32 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v33, 0LL, 0, v32, 0x1C7u, 0LL);
    goto LABEL_38;
  }
  v63[1] = 0LL;
  v63[0] = (struct CGeometryOnlyDrawListBrush *)&v49;
  LOBYTE(v64) = 1;
  v16 = CGeometryOnlyDrawListBrush::Create(&v63[1]);
  if ( (_BYTE)v64 )
  {
    v34 = v63[0];
    v35 = *(CGeometryOnlyDrawListBrush **)v63[0];
    *(_QWORD *)v63[0] = v63[1];
    if ( v35 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v35, 1);
    }
  }
  if ( v16 < 0 )
  {
    v46 = v16;
    v47 = 460;
    goto LABEL_36;
  }
  v36 = v49;
  v63[0] = 0LL;
  v37 = v51;
  *((_DWORD *)v49 + 12) = 0;
  v38 = v48;
  *((_BYTE *)v36 + 52) = 1;
  *(float *)&v63[1] = width / v10;
  *((float *)&v63[1] + 1) = height / v11;
  *((_OWORD *)v36 + 2) = *(_OWORD *)v63;
  updated = CBrushRenderingGraph::UpdateDrawListCache(v37, a2, v49, a3, 0, v38);
  v16 = updated;
  if ( updated < 0 )
  {
    v47 = 472;
    goto LABEL_34;
  }
  updated = CDrawListCache::Render((__int64)v38, a2, (CMILMatrix *)v56, 1.0);
  v16 = updated;
  if ( updated < 0 )
  {
    v47 = 477;
LABEL_34:
    v46 = updated;
LABEL_36:
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v34, 0LL, 0, v46, v47, 0LL);
    CDrawingContext::PopTransformInternal(a2, 1);
LABEL_38:
    CDrawingContext::PopLayer(a2);
    goto LABEL_24;
  }
  CDrawingContext::PopTransformInternal(a2, 1);
  v40 = CDrawingContext::PopLayer(a2);
  v16 = v40;
  if ( v40 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0x1E4u, 0LL);
  }
  else
  {
    if ( v31 )
    {
      v42 = (struct IBitmapRealization *)(*(int *)(*(_QWORD *)(v31 + 8) + 16LL) + v31 + 8);
    }
    else
    {
      v42 = 0LL;
    }
    v43 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v63, v42);
    CDrawListBitmap::operator=((__int64 *)a5, v43);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v63[1]);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v63);
    CDrawListBitmap::GetSize(a5, &v51);
    HIDWORD(v63[0]) = 0;
    LODWORD(v63[1]) = 0;
    *(float *)v63 = 1.0 / (float)(int)v51;
    *((float *)&v63[1] + 1) = 1.0 / (float)SHIDWORD(v51);
    *(float *)&v64 = 0.0 - (float)(*(float *)v63 * 0.0);
    *((float *)&v64 + 1) = 0.0 - (float)(*((float *)&v63[1] + 1) * 0.0);
    v44 = Matrix3x3::operator*((float *)a5 + 12, (float *)&v52, (float *)v63);
    *(_OWORD *)v9 = *(_OWORD *)v44;
    *((_OWORD *)a5 + 4) = *((_OWORD *)v44 + 1);
    *((float *)a5 + 20) = v44[8];
    if ( (*((_BYTE *)v38 + 88) & 2) != 0 )
    {
      *((_DWORD *)a5 + 10) |= 2u;
    }
    if ( (*((_BYTE *)v38 + 88) & 4) != 0 )
    {
      *((_DWORD *)a5 + 10) |= 4u;
    }
    if ( (*((_DWORD *)v38 + 22) & 0x100) != 0 )
    {
      *((_DWORD *)a5 + 10) |= 0x100u;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)&v48);
  if ( v49 )
  {
    CGeometryOnlyDrawListBrush::`vector deleting destructor'(v49, 1);
  }
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease(&v50);
  return (unsigned int)v16;
}
