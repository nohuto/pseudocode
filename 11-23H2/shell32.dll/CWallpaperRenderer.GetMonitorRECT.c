/*
 * XREFs of ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 * Callers:
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetImageRectAt@CWallpaperRenderer@@QEAAJHPEAUtagRECT@@@Z
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetMonitorRectAt@CMultimonWallpaperState@@QEAA_NHPEAUtagRECT@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetMonitorRECT(CWallpaperRenderer *this, int a2, struct tagRECT *a3)
{
  unsigned int v6; // edi
  HDPA *v7; // rcx
  _BYTE v9[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v10[24]; // [rsp+40h] [rbp-58h] BYREF
  int v11; // [rsp+58h] [rbp-40h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v9, (__int64)"CWallpaperRenderer::GetMonitorRECT");
  v6 = -2147467259;
  v7 = (HDPA *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    v6 = CMultimonWallpaperState::GetMonitorRectAt(v7, a2, a3) == 0 ? 0x80004005 : 0;
  }
  if ( v11 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
  return v6;
}
