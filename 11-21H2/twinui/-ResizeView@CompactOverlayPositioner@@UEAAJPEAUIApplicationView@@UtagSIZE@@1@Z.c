/*
 * XREFs of ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18018EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18005AA58 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x180189FDC (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18018AAA4 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18018C6B4 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18018CA54 (-GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z.c)
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18018CBB8 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18018CC50 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x18018E84C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ResizeView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  int SizeFromView; // eax
  unsigned int v9; // r14d
  __int64 (__fastcall *v11)(struct IApplicationView *, struct IImmersiveMonitor **); // rbx
  int ViewSizeConstraints; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  char *v15; // r14
  struct IApplicationView *v16; // rdx
  int v17; // ebx
  struct tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v19; // rcx
  LONG v20; // edi
  LONG v21; // r15d
  CompactOverlayPositioner *v22; // rcx
  int nNumerator; // [rsp+30h] [rbp-39h] BYREF
  struct IImmersiveMonitor *v24; // [rsp+38h] [rbp-31h] BYREF
  HWND__ v25; // [rsp+40h] [rbp-29h] BYREF
  int v26; // [rsp+44h] [rbp-25h]
  int nNumber[2]; // [rsp+48h] [rbp-21h] BYREF
  struct tagSIZE v28; // [rsp+50h] [rbp-19h] BYREF
  struct tagSIZE v29; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v30[8]; // [rsp+60h] [rbp-9h] BYREF
  struct IApplicationView *v31; // [rsp+68h] [rbp-1h] BYREF
  struct tagRECT v32; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  cx = a3.cx;
  v31 = a2;
  v28 = a3;
  SizeFromView = CompactOverlayPositioner::GetSizeFromView(this, a2, &v29);
  v9 = SizeFromView;
  if ( SizeFromView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25A,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)SizeFromView);
    return v9;
  }
  if ( v29 != __PAIR64__(v28.cy, cx) )
  {
    v24 = 0LL;
    v11 = *(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 80LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
    ViewSizeConstraints = v11(a2, &v24);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 609LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
      return v13;
    }
    v15 = (char *)this - 88;
    ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            (struct IUnknown *)a2,
                            (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v25);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 612LL;
      goto LABEL_16;
    }
    *(struct tagSIZE *)nNumber = a4;
    ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(
                            (CompactOverlayPositioner *)((char *)this - 88),
                            v24,
                            nNumber,
                            v25.unused);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 614LL;
      goto LABEL_16;
    }
    ViewSizeConstraints = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, _BYTE *))(*(_QWORD *)v24 + 112LL))(
                            v24,
                            &nNumerator,
                            v30);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 618LL;
      goto LABEL_16;
    }
    v17 = nNumerator;
    WindowForView = (struct tagSIZE *)ApplicationViewHelpers::GetWindowForView(
                                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                                        v16);
    CompactOverlayPositioner::GetNonClientArea(v19, &v25, WindowForView, nNumber, v17);
    v20 = MulDiv(nNumber[0], nNumerator, 96) + v25.unused;
    v28.cx = v20;
    v21 = MulDiv(nNumber[1], nNumerator, 96) + v26;
    v28.cy = v21;
    ViewSizeConstraints = CompactOverlayPositioner::GetRectFromView(v22, a2, &v32);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 626LL;
      goto LABEL_16;
    }
    v32.bottom = v21 + v32.top;
    v32.right = v20 + v32.left;
    ViewSizeConstraints = CompactOverlayPositioner::ApplyStyleToView((__int64)v15, v24, a2, 4, &v32.left);
    v13 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v14 = 632LL;
      goto LABEL_16;
    }
    OverlayModeTelemetry::ResizeCompactOverlayModeView<IApplicationView * &,tagSIZE &,tagSIZE const &>(&v31, &v29, &v28);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v24);
  }
  return 0LL;
}
