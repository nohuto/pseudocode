/*
 * XREFs of ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@@Z
 * Callers:
 *     ?Draw@CBitmapRenderStrategy@@UEAAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??3@YAXPEAX@Z
 *     ?BeginIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?clear@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetInverseDesktopMPOTransform@COverlayContext@@QEBAXPEAVCMILMatrix@@@Z
 *     ?GetSwapChainOverlayColor@CDrawingContext@@AEBA?AU_D3DCOLORVALUE@@PEAVISwapChainRealization@@PEBVIBitmapResource@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IsNormalDesktopRender@CDrawingContext@@QEBA_NXZ
 *     ?IsOverlayAssigned@COverlayContext@@QEAA_NPEBVCVisual@@U_LUID@@PEAUtagRECT@@2@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K0@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

char __fastcall CDrawingContext::DrawAsOverlay(CDrawingContext *this, struct IBitmapResource *a2)
{
  char IsOverlayAssigned; // di
  int (__fastcall ***v5)(_QWORD, GUID *, struct ISwapChainRealization **); // rcx
  __int64 v6; // rcx
  bool IsNormalDesktopRender; // r15
  char *v9; // rcx
  COverlayContext *v10; // rdi
  __int64 v11; // rax
  struct _LUID v12; // rbx
  const struct CVisual *v13; // rax
  char *v14; // rdx
  void (__fastcall *v15)(struct IBitmapResource *, __int64, const struct CMILMatrix *); // rbx
  void (__fastcall ***v16)(_QWORD, struct _D3DCOLORVALUE *); // rcx
  const struct CMILMatrix *TopByReference; // rax
  __int64 v18; // rdx
  COverlayContext *v19; // rcx
  signed __int32 v20; // eax
  __int64 v21; // rcx
  __int64 i; // rcx
  const struct _D3DCOLORVALUE *SwapChainOverlayColor; // rax
  const struct D2D_MATRIX_3X2_F *v24; // r9
  signed __int32 v25; // eax
  __int64 v26; // rcx
  signed __int32 v27; // eax
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 j; // rax
  struct D2D_RECT_F *v31; // rax
  FastRegion::Internal::CRgnData *v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdx
  gsl::details *v35; // rcx
  signed __int32 v36; // eax
  __int64 v37; // rcx
  void *v38; // rcx
  bool v39; // zf
  struct ISwapChainRealization *v40; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v41; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v42[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v43; // [rsp+48h] [rbp-B8h]
  LONG *v44; // [rsp+50h] [rbp-B0h]
  __int64 v45; // [rsp+58h] [rbp-A8h]
  int v46; // [rsp+60h] [rbp-A0h]
  int v47; // [rsp+80h] [rbp-80h]
  struct tagRECT v48; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v49; // [rsp+A0h] [rbp-60h] BYREF
  struct _D3DCOLORVALUE v50; // [rsp+B0h] [rbp-50h] BYREF
  struct D2D_RECT_F v51; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v52; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v53; // [rsp+D8h] [rbp-28h]
  char *v54; // [rsp+E0h] [rbp-20h]
  _BYTE v55[64]; // [rsp+E8h] [rbp-18h] BYREF
  char v56; // [rsp+128h] [rbp+28h] BYREF
  FastRegion::Internal::CRgnData *v57[10]; // [rsp+130h] [rbp+30h] BYREF
  void *v58[10]; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+208h] [rbp+108h]

  IsOverlayAssigned = 0;
  v41 = 0LL;
  v40 = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    if ( (*(int (__fastcall **)(struct IBitmapResource *, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v41) >= 0 )
    {
      v5 = (int (__fastcall ***)(_QWORD, GUID *, struct ISwapChainRealization **))(*(int *)(*(_QWORD *)(v41 + 8) + 4LL)
                                                                                 + v41
                                                                                 + 8);
      if ( (**v5)(v5, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, &v40) >= 0 )
      {
        IsNormalDesktopRender = CDrawingContext::IsNormalDesktopRender(this);
        if ( !IsNormalDesktopRender
          || !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v40 + 64LL))(v40)
          || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4))
          && !(*(unsigned __int8 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v40 + 72LL))(v40)
          || (v10 = (COverlayContext *)*((_QWORD *)this + 6),
              v48 = 0LL,
              v11 = *(_QWORD *)v40,
              v49 = 0LL,
              v12 = *(struct _LUID *)(*(__int64 (__fastcall **)(struct ISwapChainRealization *, struct _D3DCOLORVALUE *))(v11 + 40))(
                                       v40,
                                       &v50),
              v13 = (const struct CVisual *)(*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24),
              (IsOverlayAssigned = COverlayContext::IsOverlayAssigned(v10, v13, v12, &v48, &v49)) == 0) )
        {
          IsOverlayAssigned = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)v40 + 72LL))(v40);
          goto LABEL_4;
        }
        v14 = (char *)this + 164;
        LOBYTE(v14) = IsNormalDesktopRender;
        (*(void (__fastcall **)(struct IBitmapResource *, char *, __int64, unsigned __int64))(*(_QWORD *)a2 + 40LL))(
          a2,
          v14,
          1LL,
          ((unsigned __int64)this + 164) & -(__int64)(*((_BYTE *)this + 192) != 0));
        v15 = *(void (__fastcall **)(struct IBitmapResource *, __int64, const struct CMILMatrix *))(*(_QWORD *)a2 + 48LL);
        v16 = (void (__fastcall ***)(_QWORD, struct _D3DCOLORVALUE *))(*((_QWORD *)this + 4)
                                                                     + 8LL
                                                                     + *(int *)(*(_QWORD *)(*((_QWORD *)this + 4) + 8LL)
                                                                              + 12LL));
        (**v16)(v16, &v50);
        TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
        LOBYTE(v18) = IsNormalDesktopRender;
        v15(a2, v18, TopByReference);
        ++*((_DWORD *)this + 164);
        v19 = (COverlayContext *)*((_QWORD *)this + 6);
        v47 = 0;
        COverlayContext::GetInverseDesktopMPOTransform(v19, (struct CMILMatrix *)v42);
        v20 = CDrawingContext::PushTransformInternal(this, 0LL, (const struct CMILMatrix *)v42, 0, 1);
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x77u, 0LL);
          if ( !this )
          {
            goto LABEL_4;
          }
        }
        else
        {
          *(struct _D3DCOLORVALUE *)&v50.r = (struct _D3DCOLORVALUE)v49;
          TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe((int *)&v50, &v48.left);
          for ( i = 0LL; i < 16; i += 4LL )
          {
            *(float *)((char *)&v51.left + i) = (float)*(int *)((char *)&v50.r + i);
          }
          SwapChainOverlayColor = CDrawingContext::GetSwapChainOverlayColor(this, &v50, v40, a2);
          v25 = CDrawingContext::RenderOverlayColor(this, SwapChainOverlayColor, &v51, v24);
          if ( v25 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x80u, 0LL);
          }
          else
          {
            FastRegion::CRegion::CRegion((FastRegion::CRegion *)v58, &v49);
            FastRegion::CRegion::CRegion((FastRegion::CRegion *)v57, &v48);
            v27 = FastRegion::CRegion::Subtract(v57, (const struct FastRegion::Internal::CRgnData **)v58);
            if ( v27 < 0 )
            {
              ModuleFailFastForHRESULT(v27, retaddr);
            }
            v52 = v55;
            v53 = v55;
            v54 = &v56;
            FastRegion::Internal::CRgnData::BeginIterator(v57[0], (struct FastRegion::CRegion::Iterator *)v42);
            while ( (unsigned __int64)v44 < v43 )
            {
              v48.top = *v44;
              v48.bottom = v44[2];
              v29 = 2 * v46;
              v48.left = *(_DWORD *)(v45 + 4 * v29);
              v48.right = *(_DWORD *)(v45 + 4 * v29 + 4);
              for ( j = 0LL; j < 16; j += 4LL )
              {
                *(float *)((char *)&v51.left + j) = (float)*(int *)((char *)&v48.left + j);
              }
              v31 = (struct D2D_RECT_F *)detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::reserve_region(
                                           (__int64 *)&v52,
                                           (v53 - v52) >> 4,
                                           v28);
              *v31 = v51;
              FastRegion::Internal::CRgnData::StepIterator(v32, (struct FastRegion::CRegion::Iterator *)v42);
            }
            v33 = (__int64)v52;
            v34 = (v53 - v52) >> 4;
            if ( v34 )
            {
              gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v49, v34);
              *(_QWORD *)&v49.right = v33;
              if ( *(_QWORD *)&v49.left == -1LL || !v33 && *(_QWORD *)&v49.left )
              {
                gsl::details::terminate(v35);
                __debugbreak();
              }
              v36 = CDrawingContext::FillRectanglesWithSolidColor(this, &v49, (__int64)&stru_180386510);
              if ( v36 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0x9Bu, 0LL);
              }
            }
            detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>>::clear(
              (__int64 *)&v52,
              v34);
            v38 = v52;
            v39 = v52 == v55;
            v52 = 0LL;
            if ( v39 )
            {
              v38 = 0LL;
            }
            operator delete(v38);
            FastRegion::CRegion::FreeMemory((void **)v57);
            FastRegion::CRegion::FreeMemory(v58);
          }
          CDrawingContext::PopTransformInternal(this, 1);
        }
        --*((_DWORD *)this + 164);
      }
    }
  }
LABEL_4:
  if ( v40 )
  {
    v9 = (char *)v40 + *(int *)(*((_QWORD *)v40 + 1) + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v41 )
  {
    v6 = *(int *)(*(_QWORD *)(v41 + 8) + 4LL) + v41 + 8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return IsOverlayAssigned;
}
