/*
 * XREFs of ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?GenerateBitmapRealizationForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUMilRectF@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBVCMILMatrix@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??8Matrix3x3@@QEBA_NAEBV0@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropVisualImage@CTreeData@@IEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetWorldTransform@CVisual@@QEBAJAEBVCVisualTreePath@@W4WalkReason@@PEAVCMILMatrix@@@Z
 *     ?HasValidRenderingRealization@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?InvalidateAllBlurCaches@CBackdropVisualImage@@AEAAXXZ
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?RequireClippedBounds@CBackdropVisualImage@@SA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::ValidateBVIEffectInputForRender(__int64 a1, struct MilRectF *a2, bool *a3)
{
  bool v3; // r14
  __int64 v4; // r15
  CVisual *v7; // rax
  const struct CVisualTreePath *v8; // rsi
  CVisual *v9; // r13
  __int64 **TreeData; // rax
  CBackdropVisualImage *BackdropVisualImage; // rdi
  __int64 i; // rax
  void *v13; // r14
  __int64 v14; // r8
  int WorldTransform; // eax
  unsigned int v16; // edi
  int v17; // eax
  CMILMatrix *v18; // rcx
  float v19; // xmm0_4
  float v20; // xmm2_4
  float v21; // xmm4_4
  float v22; // xmm1_4
  bool v23; // al
  __int128 *v24; // rdx
  char v25; // r9
  int updated; // eax
  unsigned int v27; // ebx
  __int64 **v28; // rax
  struct CBackdropVisualImage *v29; // rdi
  struct MilRectF *v30; // r14
  __int64 v31; // r8
  __int64 v32; // rcx
  char v33; // r8
  char v34; // si
  const struct RenderTargetInfo *v35; // rax
  char *v36; // rbx
  char **v37; // rax
  void **v38; // rbx
  const char *v39; // rdx
  void **v40; // rax
  int v42; // eax
  __int128 v43; // xmm1
  const struct RenderTargetInfo *v44; // rax
  void **v45; // rbx
  const char *v46; // rdx
  void **v47; // rax
  const struct RenderTargetInfo *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // [rsp+30h] [rbp-D0h] BYREF
  struct MilRectF *v52; // [rsp+38h] [rbp-C8h] BYREF
  void *lpMem; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v54; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v55; // [rsp+58h] [rbp-A8h]
  int v56; // [rsp+68h] [rbp-98h]
  _DWORD v57[12]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-60h]
  int v59; // [rsp+ACh] [rbp-54h]
  _BYTE v60[80]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v61; // [rsp+110h] [rbp+10h] BYREF
  __int128 v62; // [rsp+120h] [rbp+20h] BYREF
  __int128 v63; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = 0;
  v52 = a2;
  v4 = a1 + 24;
  LOBYTE(v51) = 0;
  v7 = (CVisual *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 24) + 32LL))(a1 + 24);
  v8 = *(const struct CVisualTreePath **)(a1 + 8080);
  v9 = v7;
  TreeData = CVisual::FindTreeData(v7, *(const struct CVisualTree **)(*((_QWORD *)v8 + 1) - 8LL));
  if ( TreeData )
  {
    BackdropVisualImage = CTreeData::GetBackdropVisualImage((CTreeData *)TreeData, v8);
  }
  else
  {
    BackdropVisualImage = 0LL;
  }
  if ( *(_QWORD *)(a1 + 200) && BackdropVisualImage && CBackdropVisualImage::CanUseAsEffectInput(BackdropVisualImage) )
  {
    if ( a3 )
    {
      v44 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
      v3 = !CBackdropVisualImage::HasValidRenderingRealization(BackdropVisualImage, v44);
      *a3 = v3;
    }
    v45 = (void **)DwmDbg::DbgString::DbgString((char **)&lpMem, word_18033C470);
    v46 = "BVI-SkipValidationInNestedBackdropWalk-InvalidatedCache";
    if ( !v3 )
    {
      v46 = "BVI-SkipValidationInNestedBackdropWalk-DidNotInvalidateCache";
    }
    v47 = (void **)DwmDbg::DbgString::DbgString((char **)&v52, v46);
    CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v47, v45);
    return 0LL;
  }
  for ( i = a1; *(_QWORD *)(i + 208); i = *(_QWORD *)(i + 208) )
  {
    ;
  }
  v13 = *(void **)(i + 8056);
  lpMem = *(void **)(a1 + 8056);
  CMILMatrix::SetToIdentity((CMILMatrix *)v60);
  v62 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  WorldTransform = CVisual::GetWorldTransform(v9, v8, v14, (__int64)v60);
  v16 = WorldTransform;
  if ( WorldTransform < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1601LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)WorldTransform);
    return v16;
  }
  else
  {
    CMILMatrix::Transform2DBoundsHelper<1>((CMILMatrix *)v60, v52, (float *)&v62);
    v17 = *(_DWORD *)(a1 + 400);
    v61 = 0LL;
    v63 = 0LL;
    if ( v17 )
    {
      v18 = (CMILMatrix *)(*(_QWORD *)(a1 + 416) + 68LL * (unsigned int)(v17 - 1));
    }
    else
    {
      v18 = (CMILMatrix *)&CMILMatrix::Identity;
    }
    CMILMatrix::Transform2DBoundsHelper<1>(v18, v52, (float *)&v61);
    CDrawingContext::GetClipBoundsWorld(a1, (float *)&v63);
    v19 = *(float *)&v61;
    if ( *(float *)&v63 > *(float *)&v61 )
    {
      LODWORD(v61) = v63;
      v19 = *(float *)&v63;
    }
    v20 = *((float *)&v61 + 1);
    if ( *((float *)&v63 + 1) > *((float *)&v61 + 1) )
    {
      DWORD1(v61) = DWORD1(v63);
      v20 = *((float *)&v63 + 1);
    }
    v21 = *((float *)&v61 + 2);
    if ( *((float *)&v61 + 2) > *((float *)&v63 + 2) )
    {
      DWORD2(v61) = DWORD2(v63);
      v21 = *((float *)&v63 + 2);
    }
    v22 = *((float *)&v61 + 3);
    if ( *((float *)&v61 + 3) > *((float *)&v63 + 3) )
    {
      HIDWORD(v61) = HIDWORD(v63);
      v22 = *((float *)&v63 + 3);
    }
    if ( v21 <= v19 || v22 <= v20 )
    {
      v61 = 0uLL;
    }
    v23 = CBackdropVisualImage::RequireClippedBounds((float *)&v62);
    v24 = &v62;
    if ( v23 )
    {
      v24 = &v61;
    }
    v62 = *v24;
    v25 = lpMem != v13 || !(*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v13 + 184LL))(v13);
    updated = CVisual::CreateOrUpdateBVI(v9, v8, (float *)&v62, v25, (char *)&v51);
    v27 = updated;
    if ( updated >= 0 )
    {
      v28 = CVisual::FindTreeData(v9, *(const struct CVisualTree **)(*((_QWORD *)v8 + 1) - 8LL));
      if ( v28 )
      {
        v29 = CTreeData::GetBackdropVisualImage((CTreeData *)v28, v8);
      }
      else
      {
        v29 = 0LL;
      }
      if ( CBackdropVisualImage::IsValid(v29) )
      {
        CMILMatrix::SetToIdentity((CMILMatrix *)v57);
        v30 = v52;
        CMILMatrix::Translate((CMILMatrix *)v57, *(float *)v52, *((float *)v52 + 1));
        CMILMatrix::Multiply((CMILMatrix *)v57, (const struct CMILMatrix *)v60);
        *(_QWORD *)&v54 = *(_QWORD *)v57;
        LOBYTE(v31) = 0;
        *((_QWORD *)&v54 + 1) = *(_QWORD *)&v57[3];
        *(_QWORD *)&v55 = __PAIR64__(v57[7], v57[5]);
        *((_QWORD *)&v55 + 1) = v58;
        v56 = v59;
        if ( !Matrix3x3::operator==((float *)v29 + 479, (float *)&v54, v31) )
        {
          v42 = v56;
          v43 = v55;
          *(_OWORD *)v32 = v54;
          *(_OWORD *)(v32 + 16) = v43;
          *(_DWORD *)(v32 + 32) = v42;
          CBackdropVisualImage::InvalidateAllBlurCaches(v29);
          v33 = 1;
        }
        v34 = v33 | v51;
        *((_BYTE *)v29 + 1952) = 1;
        if ( g_LockAndReadBackdropTexture )
        {
          v52 = 0LL;
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((__int64 *)&v52);
          v48 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
          if ( (int)CCachedVisualImage::GetRenderTargetBitmap((struct D2D_SIZE_U *)v29, v48, &v52) >= 0 )
          {
            v49 = (*(__int64 (__fastcall **)(struct MilRectF *))(*(_QWORD *)v52 + 64LL))(v52);
            v50 = *(int *)(*(_QWORD *)(v49 + 8) + 16LL) + v49 + 8;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v50 + 24LL))(v50, v4);
          }
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v52);
        }
      }
      else
      {
        v34 = v51;
        v30 = v52;
      }
      if ( a3 )
      {
        v35 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
        v34 |= !CBackdropVisualImage::HasValidRenderingRealization(v29, v35);
        *a3 = v34;
      }
      v36 = *DwmDbg::DbgString::DbgString((char **)&v52, (const struct CMILMatrix *)v60);
      v37 = DwmDbg::DbgString::DbgString((char **)&lpMem, v30);
      v38 = (void **)DwmDbg::DbgString::DbgString((char **)&v62, "rcBackdropLocal=[%s], worldTransform=[%s]", *v37, v36);
      v39 = "BVI-Validate-InvalidatedCache";
      if ( !v34 )
      {
        v39 = "BVI-Validate-DidNotInvalidateCache";
      }
      v40 = (void **)DwmDbg::DbgString::DbgString((char **)&v61, v39);
      CBackdropVisualImage::LogEtwEvent((__int64)v29, v40, v38);
      if ( lpMem )
      {
        operator delete(lpMem);
      }
      if ( v52 )
      {
        operator delete(v52);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1615LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)updated);
    return v27;
  }
}
