/*
 * XREFs of ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801AC2F0
 * Callers:
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1801AC060 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x1801AC8B4 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 *     ?InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z @ 0x1801ADD50 (-InitializePosition@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180035C10 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x1801ACC70 (-EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND_.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801AD12C (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801ADA10 (-GetViewSizeConstraints@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAW4CompactOverlay.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1801AEAEC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W4CompactOverlaySizeConstraints@ViewModePreferencesHelpers@@@Z @ 0x1801AF65C (-ResizeToMonitorConstraints@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUtagSIZE@@W.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x1801B07DC (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayPositioner::ControlGainedHelper(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationView *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v9)(struct IApplicationView *, __int64 *); // rbx
  int ViewSizeConstraints; // eax
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(struct IApplicationView *, __int64 *); // rbx
  struct IApplicationView *v13; // r8
  __int64 v14; // rdx
  CompactOverlayPositioner *v15; // rcx
  int CompactOverlayWindowPositions; // eax
  int v17; // r15d
  void *v18; // rsi
  __int64 *j; // rbx
  int v20; // eax
  __int64 *k; // rbx
  int v22; // eax
  struct IApplicationView *v23; // rdx
  __int64 *m; // rbx
  HWND WindowForView; // rax
  void *v26; // rsi
  __int64 *n; // rbx
  void *v28; // rsi
  __int64 *i; // rbx
  __int64 v30; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+40h] [rbp-98h] BYREF
  __int128 v33; // [rsp+48h] [rbp-90h] BYREF
  __int64 v34; // [rsp+58h] [rbp-80h]
  int v35; // [rsp+60h] [rbp-78h] BYREF
  __int128 v36; // [rsp+68h] [rbp-70h] BYREF
  __int64 v37; // [rsp+78h] [rbp-60h]
  int v38; // [rsp+80h] [rbp-58h] BYREF
  __int64 v39[2]; // [rsp+88h] [rbp-50h] BYREF
  __int128 v40; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v35 = 0;
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v35);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x414,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v30 = 0LL;
  if ( !a3 || v35 )
  {
    v12 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
    ViewSizeConstraints = v12(a2, &v30);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1054LL;
      goto LABEL_10;
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a3 + 80LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
    ViewSizeConstraints = v9(a3, &v30);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1050LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)ViewSizeConstraints);
LABEL_46:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
      return v7;
    }
  }
  v31 = 0LL;
  ViewSizeConstraints = (*(__int64 (__fastcall **)(char *, struct IApplicationView *, __int64 *, int *))(*((_QWORD *)this + 13) + 40LL))(
                          (char *)this + 104,
                          a2,
                          &v31,
                          &v38);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1061LL;
    goto LABEL_10;
  }
  if ( !v38 || (int)v31 <= 0 || SHIDWORD(v31) <= 0 )
  {
    v40 = 0LL;
    ViewSizeConstraints = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v30 + 72LL))(v30, &v40);
    v7 = ViewSizeConstraints;
    if ( ViewSizeConstraints < 0 )
    {
      v11 = 1066LL;
      goto LABEL_10;
    }
    LODWORD(v31) = (DWORD2(v40) - (int)v40) / 4;
    HIDWORD(v31) = (HIDWORD(v40) - DWORD1(v40)) / 4;
  }
  ViewSizeConstraints = CompactOverlayPositioner::GetViewSizeConstraints(
                          this,
                          a2,
                          (enum ViewModePreferencesHelpers::CompactOverlaySizeConstraints *)&v32);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1071LL;
    goto LABEL_10;
  }
  ViewSizeConstraints = CompactOverlayPositioner::ResizeToMonitorConstraints(this, v30, &v31, v32);
  v7 = ViewSizeConstraints;
  if ( ViewSizeConstraints < 0 )
  {
    v11 = 1072LL;
    goto LABEL_10;
  }
  v33 = 0LL;
  v34 = 0LL;
  try
  {
    v39[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v39);
    v39[1] = v31;
    std::vector<ViewSizePair>::push_back(&v33, v39);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v39);
    v36 = 0LL;
    v37 = 0LL;
    v13 = a2;
    v14 = v30;
    v15 = this;
  }
  catch ( ... )
  {
    v32 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x438,
            (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)&v36);
    v28 = (void *)v33;
    if ( (_QWORD)v33 )
    {
      for ( i = (__int64 *)v33; i != *((__int64 **)&v33 + 1); i += 2 )
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
      operator delete(v28);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
    return v32;
  }
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(v15, v14, v13, &v36);
  v17 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43B,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)CompactOverlayWindowPositions);
    if ( (_QWORD)v36 )
    {
      operator delete((void *)v36);
      v36 = 0LL;
      v37 = 0LL;
    }
    v18 = (void *)v33;
    if ( !(_QWORD)v33 )
      goto LABEL_45;
    for ( j = (__int64 *)v33; j != *((__int64 **)&v33 + 1); j += 2 )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(j);
LABEL_44:
    operator delete(v18);
LABEL_45:
    v7 = v17;
    goto LABEL_46;
  }
  v20 = CompactOverlayPositioner::MoveViewsToMonitor((_DWORD)this, v30, (unsigned int)&v33, (unsigned int)&v36, 1, 0);
  v17 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43C,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v20);
    if ( (_QWORD)v36 )
    {
      operator delete((void *)v36);
      v36 = 0LL;
      v37 = 0LL;
    }
    v18 = (void *)v33;
    if ( !(_QWORD)v33 )
      goto LABEL_45;
    for ( k = (__int64 *)v33; k != *((__int64 **)&v33 + 1); k += 2 )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(k);
    goto LABEL_44;
  }
  v22 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD))(*(_QWORD *)a2 + 432LL))(a2, 0LL);
  v17 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43F,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v22);
    if ( (_QWORD)v36 )
    {
      operator delete((void *)v36);
      v36 = 0LL;
      v37 = 0LL;
    }
    v18 = (void *)v33;
    if ( !(_QWORD)v33 )
      goto LABEL_45;
    for ( m = (__int64 *)v33; m != *((__int64 **)&v33 + 1); m += 2 )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(m);
    goto LABEL_44;
  }
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                          (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2,
                          v23);
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored(this, a2, WindowForView);
  if ( (_QWORD)v36 )
  {
    operator delete((void *)v36);
    v36 = 0LL;
    v37 = 0LL;
  }
  v26 = (void *)v33;
  if ( (_QWORD)v33 )
  {
    for ( n = (__int64 *)v33; n != *((__int64 **)&v33 + 1); n += 2 )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(n);
    operator delete(v26);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v30);
  return 0LL;
}
