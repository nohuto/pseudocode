/*
 * XREFs of ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEAU3@@Z
 * Callers:
 *     ?RenderExternalEffect@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@AEBU_GUID@@AEBUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 * Callees:
 *     ??0?$com_ptr_t@VCBlurRenderingGraph@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCBlurRenderingGraph@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VCExternalEffectGraph@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@PEAPEAV1@@Z
 *     ?DeterminePreScale@CBlurRenderingGraph@@SAXAEBUEffectInput@@0W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@AEBUD2D_VECTOR_2F@@PEAU4@@Z
 *     ?GetBackdropVisualImage@CVisual@@QEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?HasMatchingParameters@CBlurRenderingGraph@@QEBA_NAEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?LookupCachedBlur@CBlurredBackdropCache@@QEBA_NPEBVCBackdropVisualImage@@AEBVRenderTargetInfo@@PEAUEffectInput@@@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateRenderTargetInfo@CBackdropVisualImage@@QEBA_NPEAVRenderTargetInfo@@@Z
 *     ?UpdateCachedBlur@CBlurredBackdropCache@@QEAAXPEAVCBackdropVisualImage@@AEBVRenderTargetInfo@@AEBUEffectInput@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderingTechnique::ExecuteBlur(
        CRenderingTechnique *this,
        struct CDrawingContext *a2,
        const struct EffectInput *a3,
        const struct D2D_VECTOR_2F *a4,
        struct EffectInput *a5)
{
  unsigned int v5; // edi
  struct CBackdropVisualImage *BackdropVisualImage; // r14
  CVisual *v11; // rax
  FLOAT v12; // xmm1_4
  void (__fastcall ***v13)(_QWORD); // rdx
  struct CBackdropVisualImage ***v14; // rsi
  __int64 v15; // rcx
  const struct RenderTargetInfo *v16; // rax
  void **v17; // rbx
  void **v18; // rax
  int v19; // ebx
  struct D2D_MATRIX_3X2_F *v20; // r9
  float *v21; // rax
  float *v22; // rax
  float *v23; // rax
  __int64 v24; // rax
  __int64 v25; // xmm1_8
  void **v26; // rbx
  void **v27; // rax
  __int64 v28; // rcx
  __int64 v30; // rax
  int v31; // edx
  void **v32; // rbx
  void **v33; // rax
  __int64 v34; // rdx
  CBlurRenderingGraph *v35; // [rsp+38h] [rbp-D0h] BYREF
  struct D2D_MATRIX_3X2_F v36; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  char *v38; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v39[8]; // [rsp+68h] [rbp-A0h] BYREF
  char *v40; // [rsp+70h] [rbp-98h] BYREF
  struct D2D_RECT_F v41; // [rsp+78h] [rbp-90h] BYREF
  float v42[9]; // [rsp+90h] [rbp-78h] BYREF
  float v43[9]; // [rsp+B4h] [rbp-54h] BYREF
  float v44[10]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v45; // [rsp+100h] [rbp-8h] BYREF
  __int64 v46; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v5 = 0;
  BackdropVisualImage = 0LL;
  v38 = (char *)this;
  if ( *((_BYTE *)a3 + 101) && !*((_BYTE *)a3 + 103) )
  {
    v11 = (CVisual *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 32LL))((char *)a2 + 24);
    BackdropVisualImage = CVisual::GetBackdropVisualImage(v11, *((const struct CVisualTreePath **)a2 + 1010));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, FLOAT *, _BYTE *))(***((_QWORD ***)this + 1) + 48LL))(
    **((_QWORD **)this + 1),
    *(unsigned int *)(*((_QWORD *)this + 1) + 16LL),
    &v37,
    &v36.m21,
    v39);
  v12 = *(float *)&v37 * a4->y;
  v36.m11 = *(float *)&v37 * a4->x;
  v36.m12 = v12;
  CBlurRenderingGraph::DeterminePreScale(a3, a5, SLODWORD(v36.m21), &v36);
  v13 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 34);
  v36.m11 = v36.m11 * v36.dx;
  v36.m12 = v36.m12 * v36.dy;
  wil::com_ptr_t<CBlurRenderingGraph,wil::err_returncode_policy>::com_ptr_t<CBlurRenderingGraph,wil::err_returncode_policy>(
    &v35,
    v13);
  v14 = (struct CBackdropVisualImage ***)v35;
  if ( v35 )
  {
    if ( CBlurRenderingGraph::HasMatchingParameters(v35, (const struct D2D_VECTOR_2F *)&v36, SLODWORD(v36.m21)) )
    {
      if ( BackdropVisualImage )
      {
        v16 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 40LL))((char *)a2 + 24);
        if ( CBlurredBackdropCache::LookupCachedBlur(v14 + 27, BackdropVisualImage, v16, a5) )
        {
          v32 = (void **)DwmDbg::DbgString::DbgString(&v38, word_18033C470);
          v33 = (void **)DwmDbg::DbgString::DbgString((char **)v36.m[2], "BVI-UsingCachedBlur");
          CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v33, v32);
          goto LABEL_17;
        }
        v17 = (void **)DwmDbg::DbgString::DbgString(&v40, word_18033C470);
        v18 = (void **)DwmDbg::DbgString::DbgString((char **)&v45, "BVI-CouldNotFindCachedBlur");
        CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v18, v17);
      }
      if ( v14 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v14 = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      }
    }
  }
  v35 = 0LL;
  if ( v14 )
  {
    ((void (__fastcall *)(struct CBackdropVisualImage ***))(*v14)[1])(v14);
  }
  v30 = *((_QWORD *)a2 + 5);
  *(_QWORD *)&v45 = "DWM Blur Effect intermediate";
  v31 = *(_DWORD *)(v30 + 584);
  DWORD2(v45) = 28;
  v19 = CBlurRenderingGraph::Create(
          (const struct CResourceTag *)&v45,
          v31,
          (const struct D2D_VECTOR_2F *)&v36,
          SLODWORD(v36.m21),
          &v35);
  if ( v19 < 0 )
  {
    v34 = 788LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\renderingtechnique.cpp",
      (const char *)(unsigned int)v19);
    v5 = v19;
    goto LABEL_17;
  }
  v14 = (struct CBackdropVisualImage ***)v35;
LABEL_10:
  *(struct CBackdropVisualImage ***)((char *)v14 + 1588) = *(struct CBackdropVisualImage ***)&v36.m[2][0];
  v19 = CExternalEffectGraph::Render((CExternalEffectGraph *)v14, a2, a3, a5);
  if ( v19 < 0 )
  {
    v34 = 796LL;
    goto LABEL_27;
  }
  CDrawListBitmap::GetSize(a5, &v35);
  D2DMatrixHelper::ComputeRectangleTransform(
    (const struct EffectInput *)((char *)a3 + 84),
    (const struct D2D_RECT_F *)((char *)a5 + 84),
    &v41,
    v20);
  CDrawListBitmap::GetSize(a3, v36.m[2]);
  *(_QWORD *)((char *)&v45 + 4) = 0LL;
  *(float *)&v45 = (float)SLODWORD(v36.dx);
  *((float *)&v45 + 3) = (float)SLODWORD(v36.dy);
  *(float *)&v46 = 0.0 - (float)((float)SLODWORD(v36.dx) * 0.0);
  *((float *)&v46 + 1) = 0.0 - (float)((float)SLODWORD(v36.dy) * 0.0);
  v21 = Matrix3x3::operator*((float *)a3 + 12, v42, (float *)&v45);
  v22 = Matrix3x3::operator*(v21, v43, &v41.left);
  *(_QWORD *)((char *)&v45 + 4) = 0LL;
  *(float *)&v45 = 1.0 / (float)(int)v35;
  *((float *)&v45 + 3) = 1.0 / (float)SHIDWORD(v35);
  *(float *)&v46 = 0.0 - (float)(*(float *)&v45 * 0.0);
  *((float *)&v46 + 1) = 0.0 - (float)(*((float *)&v45 + 3) * 0.0);
  v23 = Matrix3x3::operator*(v22, v44, (float *)&v45);
  *((_OWORD *)a5 + 3) = *(_OWORD *)v23;
  *((_OWORD *)a5 + 4) = *((_OWORD *)v23 + 1);
  *((float *)a5 + 20) = v23[8];
  if ( BackdropVisualImage )
  {
    v24 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 40LL))((char *)a2 + 24);
    v25 = *(_QWORD *)(v24 + 16);
    v45 = *(_OWORD *)v24;
    v46 = v25;
    if ( CCommonRegistryData::EnableBackdropBlurCaching )
    {
      if ( CBackdropVisualImage::TranslateRenderTargetInfo(BackdropVisualImage, (struct RenderTargetInfo *)&v45) )
      {
        CBlurredBackdropCache::UpdateCachedBlur(
          v14 + 27,
          BackdropVisualImage,
          (const struct RenderTargetInfo *)&v45,
          a5);
        v26 = (void **)DwmDbg::DbgString::DbgString((char **)&v45, word_18033C470);
        v27 = (void **)DwmDbg::DbgString::DbgString(&v40, "BVI-CachedNewBlur");
        CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v27, v26);
        ++dword_1803E5AAC;
      }
    }
  }
  v35 = 0LL;
  v28 = *((_QWORD *)v38 + 34);
  *((_QWORD *)v38 + 34) = v14;
  if ( v28 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
  }
LABEL_17:
  wil::com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>::~com_ptr_t<CExternalEffectGraph,wil::err_returncode_policy>((__int64 *)&v35);
  return v5;
}
