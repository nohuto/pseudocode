/*
 * XREFs of ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@IAEBV?$span@PEBVCVisual@@$0?0@gsl@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??0DbgString@DwmDbg@@QEAA@AEBUMilRectF@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DoesIntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBackdropVisualImage@CTreeData@@IEBAPEAVCBackdropVisualImage@@AEBVCVisualTreePath@@@Z
 *     ?GetBounds@CDirtyRegion@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetDeviceTexture@CCachedVisualImage@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?GetOcclusionInfo@CVisual@@QEBAPEAVCOcclusionInfo@@PEBVCVisualTree@@AEBVCBackdropVisualImageKey@@@Z
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?reserve_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVisualTreePathUnit@CVisualTreePath@@_K0@Z
 *     ?UnregisterGraphWalkRoot@CThreadContext@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CDesktopTree::UpdateCVIRenderTargets(
        struct CVisualTree *a1,
        struct RenderTargetInfo *a2,
        struct MilRectF *a3)
{
  float *v4; // rdi
  bool IsCurrent; // al
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r12
  CVisual **v10; // rax
  CVisual **v11; // rsi
  struct CBackdropVisualImage *BackdropVisualImage; // r14
  __int64 v13; // rbx
  __int64 v14; // rdi
  CVisual *v15; // rbx
  _EVENT_DATA_DESCRIPTOR *v16; // rax
  __int64 **TreeData; // rax
  _BYTE *v18; // rbx
  char v19; // al
  float *v20; // rax
  struct COcclusionInfo *OcclusionInfo; // rax
  int v22; // r8d
  void **v23; // rbx
  void **v24; // rax
  struct COcclusionInfo *v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rax
  HANDLE ProcessHeap; // rax
  char *v29; // rdi
  const struct MilRectF *Bounds; // rax
  char *v31; // rbx
  char **v32; // rax
  void **v33; // rbx
  void **v34; // rax
  struct IDeviceTexture *v35; // [rsp+30h] [rbp-D0h] BYREF
  struct MilRectF *v36; // [rsp+38h] [rbp-C8h]
  void *lpMem; // [rsp+40h] [rbp-C0h] BYREF
  void *v38; // [rsp+48h] [rbp-B8h] BYREF
  void *v39; // [rsp+50h] [rbp-B0h] BYREF
  CVisual **v40; // [rsp+58h] [rbp-A8h]
  char *v41; // [rsp+60h] [rbp-A0h] BYREF
  char *v42; // [rsp+68h] [rbp-98h] BYREF
  char *v43; // [rsp+70h] [rbp-90h] BYREF
  char *v44; // [rsp+78h] [rbp-88h] BYREF
  __int128 v45; // [rsp+80h] [rbp-80h] BYREF
  __int128 v46; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v47; // [rsp+A0h] [rbp-60h] BYREF
  const struct CVisualTree **v48; // [rsp+A8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR *v49; // [rsp+B0h] [rbp-50h]
  _BYTE v50[32]; // [rsp+B8h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+D8h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+E8h] [rbp-18h] BYREF
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+F8h] [rbp-8h] BYREF

  v36 = a3;
  v4 = (float *)a3;
  IsCurrent = COcclusionContext::IsCurrent((struct CVisualTree *)((char *)a1 + 120));
  v9 = v8 & -(__int64)IsCurrent;
  if ( !v9 )
  {
    return;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_RENDER_CVIPASS_Start,
      v7,
      1u,
      &v52);
  }
  v10 = (CVisual **)*((_QWORD *)a1 + 686);
  v11 = (CVisual **)*((_QWORD *)a1 + 685);
  v40 = v10;
  while ( 1 )
  {
    BackdropVisualImage = 0LL;
    if ( v11 == v10 )
    {
      break;
    }
    v15 = *v11;
    v47 = v50;
    v52.Ptr = 0LL;
    *(_QWORD *)&v52.Size = a1;
    v48 = (const struct CVisualTree **)v50;
    v49 = &v51;
    v16 = (_EVENT_DATA_DESCRIPTOR *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                                      (__int64 *)&v47,
                                      0LL,
                                      1uLL);
    *v16 = v52;
    TreeData = CVisual::FindTreeData(v15, *(v48 - 1));
    if ( TreeData )
    {
      BackdropVisualImage = CTreeData::GetBackdropVisualImage(
                              (CTreeData *)TreeData,
                              (const struct CVisualTreePath *)&v47);
    }
    v18 = v47;
    v7 = ((char *)v48 - v47) >> 4;
    if ( v7 )
    {
      detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v47,
        0LL,
        v7);
      v18 = v47;
    }
    v47 = 0LL;
    if ( v18 == v50 )
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
    }
    if ( BackdropVisualImage )
    {
      v45 = *((_OWORD *)BackdropVisualImage + 6);
      v19 = CBackdropVisualImage::RequiresRendering(BackdropVisualImage, a2);
      if ( dword_1803E3760 )
      {
        if ( !v19 )
        {
          goto LABEL_21;
        }
        v29 = *DwmDbg::DbgString::DbgString((char **)&v39, (const struct MilRectF *)&v45);
        Bounds = (const struct MilRectF *)CDirtyRegion::GetBounds((__int64)a1 + 104, &v51);
        v31 = *DwmDbg::DbgString::DbgString((char **)&v38, Bounds);
        v32 = DwmDbg::DbgString::DbgString((char **)&lpMem, v36);
        v33 = (void **)DwmDbg::DbgString::DbgString(
                         &v41,
                         "renderTarget=[%s], dirtyRegion=[%s], bviBounds=[%s]",
                         *v32,
                         v31,
                         v29);
        v34 = (void **)DwmDbg::DbgString::DbgString(&v42, "BVI-AttemptPreRender");
        CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v34, v33);
        if ( lpMem )
        {
          operator delete(lpMem);
        }
        if ( v38 )
        {
          operator delete(v38);
        }
        if ( v39 )
        {
          operator delete(v39);
        }
        v4 = (float *)v36;
      }
      else if ( !v19 )
      {
        goto LABEL_21;
      }
      v20 = (float *)CDirtyRegion::GetBounds((__int64)a1 + 104, &v53);
      if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(v20, (float *)&v45)
        && TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(v4, (float *)&v45) )
      {
        OcclusionInfo = CVisual::GetOcclusionInfo(
                          *v11,
                          a1,
                          (const struct CBackdropVisualImageKey *)&CBackdropVisualImageKey::sc_NoBVIKey);
        if ( !OcclusionInfo
          || (v22 = *((_DWORD *)OcclusionInfo + 7),
              v46 = *((_OWORD *)BackdropVisualImage + 6),
              !COcclusionContext::IsOccluded(v9, (float *)&v46, v22)) )
        {
          v35 = 0LL;
          if ( (int)CCachedVisualImage::GetDeviceTexture((struct D2D_SIZE_U *)BackdropVisualImage + 9, a2, &v35) >= 0 )
          {
            v23 = (void **)DwmDbg::DbgString::DbgString(&v43, word_18033C470);
            v24 = (void **)DwmDbg::DbgString::DbgString(&v44, "BVI-SuccessfulPreRender");
            CBackdropVisualImage::LogEtwEvent((__int64)BackdropVisualImage, v24, v23);
          }
          wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v35);
        }
      }
    }
LABEL_21:
    v10 = v40;
    ++v11;
  }
  v13 = *((_QWORD *)a1 + 602);
  v14 = *((_QWORD *)a1 + 603);
  while ( v13 != v14 )
  {
    if ( (int)CThreadContext::RegisterGraphWalkRoot(*(unsigned __int64 **)v13) >= 0 )
    {
      v25 = CVisual::GetOcclusionInfo(
              *(CVisual **)v13,
              a1,
              (const struct CBackdropVisualImageKey *)&CBackdropVisualImageKey::sc_NoBVIKey);
      if ( !*(_BYTE *)(v13 + 32)
        || !v25
        || !COcclusionContext::IsOccluded(v9, (float *)(v13 + 16), *((_DWORD *)v25 + 7)) )
      {
        v26 = (__int64 *)(*(_QWORD *)(v13 + 8) + 72LL);
        v27 = *v26;
        v35 = 0LL;
        (*(void (__fastcall **)(__int64 *, struct RenderTargetInfo *, struct IDeviceTexture **))(v27 + 48))(
          v26,
          a2,
          &v35);
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v35);
      }
      CThreadContext::UnregisterGraphWalkRoot();
    }
    v13 += 40LL;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_RENDER_CVIPASS_Stop,
      v7,
      1u,
      &v53);
  }
}
