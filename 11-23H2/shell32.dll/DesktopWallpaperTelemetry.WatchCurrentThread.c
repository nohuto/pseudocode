/*
 * XREFs of ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 *     ?GetLastUpdatedIndex@CWallpaperRenderer@@QEBAHXZ
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 *     ?GetMonitorNumber@CWallpaperRenderer@@QEAAJIPEAI@Z
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ
 *     ?InternalResumeRT@CPaintWallpaperBitmapTask@@UEAAJXZ
 *     ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 *     ?OnDeviceRemoved@Wallpaper2@@AEAAXAEBUIInspectable@Foundation@Windows@winrt@@AEBUSharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@45@@Z
 *     ?OnDirect3DDeviceLost@Wallpaper2@@AEAAXPEBVDeviceLostHelper@@@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QEAAXXZ
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     _lambda_034adcb0546cc357e2952f5051c98dc4_::operator()
 *     _lambda_08827bb3d051c6fd63a4041ae7ab8be9_::operator()
 *     _lambda_3bcbbe86dd85207384aec5fe6ae5f5db_::operator()
 *     _lambda_824a4054f8d683351b89e7785b1240a3_::operator()
 *     _lambda_866d8afef02056c2979aa989b61011f9_::operator()
 *     _lambda_d226f198365a3bfca7577626be068e30_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 *     wistd::__function::__func__lambda_b2bb27d36eb8611041a1675de0f1494f__void___cdecl(void)_::operator()
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopWallpaperTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char **v5; // rbx
  char *Local; // rax
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  __int64 *v10; // [rsp+30h] [rbp-28h] BYREF
  BOOL v11; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopWallpaperTelemetry::Instance'::`2'::wrapper, 0, &v11, (LPVOID *)&v10) && v11 )
  {
    v8 = &`DesktopWallpaperTelemetry::Instance'::`2'::wrapper;
    v10 = &qword_180828630;
    qword_180828630 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    atexit(_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
    v9 = 0;
    wil::details::static_lazy<DesktopWallpaperTelemetry>::Completer::~Completer((__int64)&v8);
  }
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v5 = (char **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = v10;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = a1;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v4, 1);
    *v5 = Local;
    if ( Local )
    {
      *(_QWORD *)(a1 + 48) = *(_QWORD *)Local;
      *(_QWORD *)Local = v5;
      *(_DWORD *)(a1 + 56) = GetCurrentThreadId();
    }
  }
  return a1;
}
