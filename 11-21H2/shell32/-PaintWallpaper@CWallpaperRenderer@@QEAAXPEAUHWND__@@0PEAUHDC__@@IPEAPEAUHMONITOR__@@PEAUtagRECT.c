/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800A3A10 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805640F0 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800513E4 (-Create@Wallpaper2@@SA-AU-$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x180052698 (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800A27A4 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ??0PaintBatch@@QEAA@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z @ 0x1800A4064 (--0PaintBatch@@QEAA@AEBV-$shared_ptr@USharedPaintingState@@@std@@@Z.c)
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x1800A411C (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A4250 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?EndBatch@PaintBatch@@QEAAXXZ @ 0x1800A5DA0 (-EndBatch@PaintBatch@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ @ 0x1800A6218 (-unconditional_release_ref@-$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AD000 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VTest@@@details@wil@@QEAAX_NW4ReportingKi.c)
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ @ 0x1800EB3AC (--1Completer@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     atexit @ 0x180109EDC (atexit.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x180562AE8 (-_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ.c)
 *     McTemplateU0qdddd_EtwEventWriteTransfer @ 0x180564280 (McTemplateU0qdddd_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND hWnd,
        HWND a3,
        HDC a4,
        unsigned int a5,
        HMONITOR *a6,
        struct tagRECT *a7)
{
  DWORD Layout; // r13d
  int v12; // edi
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdx
  Wallpaper2 **v16; // rdi
  Wallpaper2 *v17; // r15
  PaintBatch *v18; // rax
  PaintBatch *v19; // rdi
  PaintBatch **v20; // r15
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // edi
  HMONITOR *v24; // r15
  int v25; // ecx
  RECT *p_rcMonitor; // rdx
  PaintBatch *v27; // rcx
  _QWORD *v28; // rdi
  Wallpaper2 **v29; // r15
  Wallpaper2 *v30; // rcx
  int v31; // [rsp+54h] [rbp-174h]
  LPVOID Context; // [rsp+98h] [rbp-130h] BYREF
  tagPOINT pt; // [rsp+A0h] [rbp-128h] BYREF
  tagRECT v36; // [rsp+A8h] [rbp-120h] BYREF
  tagPOINT point; // [rsp+B8h] [rbp-110h] BYREF
  tagPOINT v38; // [rsp+C0h] [rbp-108h] BYREF
  tagRECT rcDst; // [rsp+C8h] [rbp-100h] BYREF
  BOOL fPending; // [rsp+D8h] [rbp-F0h] BYREF
  tagRECT Rect; // [rsp+E0h] [rbp-E8h] BYREF
  tagMONITORINFO mi; // [rsp+F0h] [rbp-D8h] BYREF
  int v43; // [rsp+120h] [rbp-A8h] BYREF
  const char *v44; // [rsp+128h] [rbp-A0h]
  __int64 v45; // [rsp+130h] [rbp-98h]
  char v46; // [rsp+138h] [rbp-90h]
  _QWORD v47[3]; // [rsp+140h] [rbp-88h] BYREF
  int v48; // [rsp+158h] [rbp-70h]
  int *v49; // [rsp+160h] [rbp-68h]
  tagRECT rect; // [rsp+170h] [rbp-58h] BYREF

  *(_QWORD *)&rcDst.left = a3;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&v36.left = &`DesktopWallpaperTelemetry::Instance'::`2'::wrapper;
    Context = &qword_180758E68;
    qword_180758E68 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    atexit(_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
    v36.right = 0;
    wil::details::static_lazy<DesktopWallpaperTelemetry>::Completer::~Completer(&v36);
  }
  v46 = 0;
  v43 = 0;
  v44 = "CWallpaperRenderer::PaintWallpaper";
  v45 = 0LL;
  v47[0] = 0LL;
  v47[1] = Context;
  v47[2] = 0LL;
  v48 = 0;
  v49 = &v43;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v47);
  if ( *((_BYTE *)this + 59) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 59) = 0;
  }
  Layout = GetLayout(a4);
  GetWindowOrgEx(a4, &point);
  GetWindowRect(hWnd, &Rect);
  v12 = Rect.top + point.y;
  v38 = 0LL;
  v31 = 0;
  if ( Layout == -1
    || (Layout & 1) == 0
    || (v31 = 1,
        GetViewportOrgEx(a4, &v38),
        GetClipBox(a4, &v36),
        pt.x = v36.right,
        pt.y = v36.top,
        LPtoDP(a4, &pt, 1),
        SetLayout(a4, Layout & 0xFFFFFFFE),
        GetObjectType(a4) == 3) )
  {
    v13 = point.x + Rect.left;
  }
  else
  {
    SetViewportOrgEx(a4, pt.x + 1, v38.y, 0LL);
    v13 = Rect.right + v36.left - point.x - v36.right;
  }
  SetWindowOrgEx(a4, v13, v12, 0LL);
  GetClipBox(a4, &rect);
  LOBYTE(v14) = 3;
  LOBYTE(v15) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    v15,
    v14);
  if ( GetSystemMetrics(67) )
    JUMPOUT(0x1801BFABALL);
  v16 = (Wallpaper2 **)((char *)this + 88);
  if ( !*((_QWORD *)this + 11) )
  {
    v29 = Wallpaper2::Create((Wallpaper2 **)&pt, a3);
    if ( v16 != v29 )
    {
      if ( *v16 )
        winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)this + 11);
      v30 = *v29;
      *v29 = 0LL;
      *v16 = v30;
    }
    if ( pt )
      winrt::com_ptr<Wallpaper2>::unconditional_release_ref((__int64 *)&pt);
  }
  v17 = *v16;
  v18 = (PaintBatch *)operator new(0x80uLL);
  v19 = v18;
  if ( v18 )
  {
    PaintBatch::PaintBatch(v18, (char *)v17 + 72);
    *(_QWORD *)v19 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
    *((_QWORD *)v19 + 2) = &PaintBatch::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
  }
  else
  {
    v19 = 0LL;
  }
  pt = (tagPOINT)v19;
  v20 = (PaintBatch **)((char *)this + 96);
  if ( (tagPOINT *)((char *)this + 96) == &pt )
  {
    if ( v19 )
      winrt::com_ptr<PaintBatch>::unconditional_release_ref(&pt);
  }
  else
  {
    if ( *v20 )
      winrt::com_ptr<PaintBatch>::unconditional_release_ref((char *)this + 96);
    *v20 = v19;
  }
  v36.left = GetSystemMetrics(76);
  v36.top = GetSystemMetrics(77);
  v36.right = GetSystemMetrics(78);
  v36.bottom = GetSystemMetrics(79);
  PaintBatch::BeginBatch(*v20, a5, &v36);
  v23 = 0;
  if ( a5 )
  {
    v24 = a6;
    do
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(*v24, &mi) && IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0qdddd_EtwEventWriteTransfer(v25, v21, v23, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
        if ( a7 )
          p_rcMonitor = &a7[v23];
        else
          p_rcMonitor = &mi.rcMonitor;
        CopyRect(&v36, p_rcMonitor);
        CWallpaperRenderer::PaintMonitor(this, v23, hWnd, a3, *a6, *v24, a4, &mi.rcMonitor, &rcDst, &v36);
      }
      ++v23;
      ++v24;
    }
    while ( v23 < a5 );
  }
  LOBYTE(v22) = 3;
  LOBYTE(v21) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_VTest>::GetImpl'::`2'::impl,
    v21,
    v22);
  v27 = (PaintBatch *)*((_QWORD *)this + 12);
  if ( v27 )
    PaintBatch::EndBatch(v27);
  v28 = (_QWORD *)((char *)this + 96);
  if ( (tagRECT *)((char *)this + 96) != &rcDst )
  {
    if ( *v28 )
      winrt::com_ptr<PaintBatch>::unconditional_release_ref((char *)this + 96);
    *v28 = 0LL;
  }
  if ( v31 )
  {
    SetViewportOrgEx(a4, v38.x, v38.y, 0LL);
    SetLayout(a4, Layout);
  }
  SetWindowOrgEx(a4, point.x, point.y, 0LL);
  if ( v48 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v47);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v43);
}
