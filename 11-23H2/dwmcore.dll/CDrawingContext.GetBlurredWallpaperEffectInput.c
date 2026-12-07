/*
 * XREFs of ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callers:
 *     ?GetBrushParameters@CBlurredWallpaperBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??$IsIdentity@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@VCD2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ApplicationFaultDwmcoreGetWorldTransform@@@details@wil@@QEAA_NXZ
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 *     ?EnsureWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?GetBlurredWallpaperSurface@CVisual@@QEBAPEAVCVisualSurface@@XZ
 *     ?GetBlurredWallpaperSurfaceRect@CVisual@@QEBA?AUtagRECT@@XZ
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetExplicitRealizationSizeCVI@CVisualSurface@@QEBAJPEAUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJAEBVCVisualTreePath@@W4WalkReason@@PEAVCMILMatrix@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@W4WalkReason@@PEAVCMILMatrix@@PEA_N2@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::GetBlurredWallpaperEffectInput(
        CDrawingContext *this,
        const struct D2D_SIZE_F *a2,
        struct EffectInput *a3)
{
  const struct D2D_SIZE_F *v5; // r15
  __int64 v6; // r8
  int *v7; // r9
  struct CComposition *v8; // rax
  CVisual *v9; // r12
  __int64 v10; // rax
  _QWORD *v11; // rsi
  CVisual *v12; // rbx
  __int64 v13; // r8
  int WorldTransform; // ebx
  __int64 v15; // rdx
  __int64 v17; // rdx
  CVisual **DesktopTree; // rsi
  __int64 v19; // r8
  int *v20; // r9
  __int64 v21; // r8
  int *v22; // r9
  int v23; // eax
  unsigned int v24; // r15d
  struct CTreeData *v25; // rax
  float width; // xmm0_4
  float height; // xmm1_4
  struct tagRECT *BlurredWallpaperSurfaceRect; // rax
  float left; // xmm7_4
  float top; // xmm9_4
  float right; // xmm6_4
  float bottom; // xmm8_4
  const struct CVisualTree *v33; // rdx
  CVisualSurface *BlurredWallpaperSurface; // rax
  int ExplicitRealizationSizeCVI; // eax
  float *v36; // rax
  float v37; // xmm6_4
  LONG v38; // xmm7_4
  float v39; // xmm2_4
  float v40; // xmm6_4
  struct CCachedVisualImage *v41; // rbx
  int v42; // eax
  __int128 v43; // xmm1
  struct IBitmapResource *v44; // rdx
  __int64 *v45; // rax
  int v46; // eax
  const struct RenderTargetInfo *v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int128 v50; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v51; // [rsp+40h] [rbp-C0h]
  int v52; // [rsp+50h] [rbp-B0h]
  _DWORD v53[12]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-50h]
  int v55; // [rsp+BCh] [rbp-44h]
  struct CCachedVisualImage *v56[2]; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT v57; // [rsp+E0h] [rbp-20h] BYREF
  float v58; // [rsp+F0h] [rbp-10h]
  float v59; // [rsp+F4h] [rbp-Ch]
  __int128 v60; // [rsp+F8h] [rbp-8h] BYREF
  int v61; // [rsp+108h] [rbp+8h]
  int v62; // [rsp+10Ch] [rbp+Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v56[0] = (struct CCachedVisualImage *)a2;
  v5 = a2;
  EffectInput::Reset(a3);
  v8 = g_pComposition;
  *((_BYTE *)a3 + 44) = 1;
  *((_BYTE *)a3 + 100) = 1;
  *((_BYTE *)a3 + 102) = 1;
  v9 = (CVisual *)*((_QWORD *)v8 + 38);
  if ( v9 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
      1u,
      v6,
      v7);
    CMILMatrix::SetToIdentity((CMILMatrix *)v53);
    v10 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
    v11 = (_QWORD *)*((_QWORD *)this + 1010);
    v12 = (CVisual *)v10;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(*v11 + 8LL) + 184LL))(*(_QWORD *)(*v11 + 8LL)) )
    {
      WorldTransform = CVisual::GetWorldTransform(v12, v11, v13, (__int64)v53);
      if ( WorldTransform < 0 )
      {
        v15 = 1690LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
          (const char *)(unsigned int)WorldTransform);
        return (unsigned int)WorldTransform;
      }
    }
    else
    {
      DesktopTree = (CVisual **)CVisual::GetDesktopTree(v12);
      if ( DesktopTree )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ApplicationFaultDwmcoreGetWorldTransform>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_ApplicationFaultDwmcoreGetWorldTransform>::GetImpl'::`2'::impl,
               v17,
               v19,
               v20) )
        {
          v23 = CVisualTree::EnsureVisualTransform(DesktopTree, v12, v21, v22);
          v24 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1701LL,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
              (const char *)(unsigned int)v23);
            return v24;
          }
          v25 = CVisual::EnsureTreeData(v12, (const struct CVisualTree *)DesktopTree);
          CVisual::EnsureWorldTransform(v12, (const struct CVisualTree *)DesktopTree, v25);
          v5 = (const struct D2D_SIZE_F *)v56[0];
        }
        WorldTransform = CVisual::GetWorldTransform(
                           v12,
                           (const struct CVisualTree *)DesktopTree,
                           3,
                           (struct CMILMatrix *)v53,
                           0LL,
                           0LL);
        if ( WorldTransform < 0 )
        {
          v15 = 1708LL;
          goto LABEL_5;
        }
      }
      else
      {
        WorldTransform = CVisual::GetWorldTransform(
                           v12,
                           *((const struct CVisualTree **)this + 1007),
                           3,
                           (struct CMILMatrix *)v53,
                           0LL,
                           0LL);
        if ( WorldTransform < 0 )
        {
          v15 = 1713LL;
          goto LABEL_5;
        }
      }
    }
    width = v5->width;
    height = v5->height;
    v57.left = 0;
    v57.top = 0;
    *(float *)&v57.right = width + 0.0;
    *(float *)&v57.bottom = height + 0.0;
    *(_OWORD *)v56 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    CMILMatrix::Transform2DBoundsHelper<1>((CMILMatrix *)v53, (struct MilRectF *)&v57, (float *)v56);
    BlurredWallpaperSurfaceRect = CVisual::GetBlurredWallpaperSurfaceRect(v9, &v57);
    left = (float)BlurredWallpaperSurfaceRect->left;
    top = (float)BlurredWallpaperSurfaceRect->top;
    right = (float)BlurredWallpaperSurfaceRect->right;
    bottom = (float)BlurredWallpaperSurfaceRect->bottom;
    *(float *)v56 = left;
    *((float *)v56 + 1) = top;
    v56[1] = (struct CCachedVisualImage *)__PAIR64__(LODWORD(bottom), LODWORD(right));
    CVisual::GetDesktopTree(v9);
    CMILMatrix::SetToIdentity((CMILMatrix *)&v50);
    WorldTransform = CVisual::GetWorldTransform(v9, v33, 3, (struct CMILMatrix *)&v50, 0LL, 0LL);
    if ( WorldTransform < 0 )
    {
      v15 = 1732LL;
      goto LABEL_5;
    }
    if ( !CMILMatrix::IsIdentity<1>((__int64)&v50) )
    {
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)&v50, (struct MilRectF *)v56, (float *)v56);
      bottom = *((float *)&v56[1] + 1);
      right = *(float *)&v56[1];
      top = *((float *)v56 + 1);
      left = *(float *)v56;
    }
    BlurredWallpaperSurface = CVisual::GetBlurredWallpaperSurface(v9);
    v56[0] = 0LL;
    ExplicitRealizationSizeCVI = CVisualSurface::GetExplicitRealizationSizeCVI(
                                   BlurredWallpaperSurface,
                                   (struct D2D_VECTOR_2F *)&v57,
                                   v56);
    WorldTransform = ExplicitRealizationSizeCVI;
    if ( ExplicitRealizationSizeCVI < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1747LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
        (const char *)(unsigned int)ExplicitRealizationSizeCVI);
      wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)v56);
      return (unsigned int)WorldTransform;
    }
    *(_QWORD *)&v50 = *(_QWORD *)v53;
    *((_QWORD *)&v50 + 1) = *(_QWORD *)&v53[3];
    *(_QWORD *)&v51 = __PAIR64__(v53[7], v53[5]);
    *((_QWORD *)&v51 + 1) = v54;
    v52 = v55;
    v61 = LODWORD(left) ^ _xmm;
    v62 = LODWORD(top) ^ _xmm;
    v60 = *(_OWORD *)&_xmm;
    v36 = Matrix3x3::operator*((float *)&v50, (float *)v53, (float *)&v60);
    v57.right = 0;
    v37 = right - left;
    v38 = v57.left;
    v39 = *(float *)&v57.left / v37;
    v40 = *(float *)&v57.top;
    v57.top = 0;
    *(float *)&v57.left = v39 / *(float *)&v57.left;
    *(float *)&v57.bottom = (float)(v40 / (float)(bottom - top)) / v40;
    v58 = 0.0 - (float)(*(float *)&v57.left * 0.0);
    v59 = 0.0 - (float)(*(float *)&v57.bottom * 0.0);
    Matrix3x3::operator*(v36, (float *)&v50, (float *)&v57.left);
    *(_QWORD *)((char *)a3 + 84) = 0LL;
    *((_DWORD *)a3 + 23) = v38;
    *((float *)a3 + 24) = v40;
    v41 = v56[0];
    v42 = v52;
    v43 = v51;
    *((_OWORD *)a3 + 3) = v50;
    *((_OWORD *)a3 + 4) = v43;
    *((_DWORD *)a3 + 20) = v42;
    if ( v41 )
    {
      v44 = (struct CCachedVisualImage *)((char *)v41 + *(int *)(*((_QWORD *)v41 + 8) + 8LL) + 64);
    }
    else
    {
      v44 = 0LL;
    }
    v45 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v60, v44);
    CDrawListBitmap::operator=((__int64 *)a3, v45);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v60 + 8);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v60);
    v46 = *((_DWORD *)a3 + 10) | 0x800;
    *((_DWORD *)a3 + 10) = v46;
    if ( *((_QWORD *)this + 26) )
    {
      *((_DWORD *)a3 + 10) = v46 | 0x100;
    }
    if ( g_LockAndReadBlurredWallpaperBackdropTexture )
    {
      *(_QWORD *)&v57.left = 0LL;
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v57.left);
      v47 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 40LL))((char *)this + 24);
      if ( (int)CCachedVisualImage::GetRenderTargetBitmap(
                  (struct D2D_SIZE_U *)v41,
                  v47,
                  (struct IRenderTargetBitmap **)&v57) >= 0 )
      {
        v48 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&v57.left + 64LL))(*(_QWORD *)&v57.left);
        v49 = *(int *)(*(_QWORD *)(v48 + 8) + 16LL) + v48 + 8;
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v49 + 24LL))(v49, (char *)this + 24);
      }
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v57);
    }
    wil::com_ptr_t<CD2DBitmap,wil::err_returncode_policy>::~com_ptr_t<CD2DBitmap,wil::err_returncode_policy>((__int64 *)v56);
  }
  else
  {
    WorldTransform = CDrawingContext::SetEffectInputToTransparentBlack((CD3DDevice **)this, v5, a3);
    if ( WorldTransform < 0 )
    {
      v15 = 1784LL;
      goto LABEL_5;
    }
    *((_DWORD *)a3 + 10) |= 0x800u;
  }
  return 0LL;
}
