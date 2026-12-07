/*
 * XREFs of ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetStatus@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_STATE@@@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::s_GetWallpaperHelper(unsigned __int16 *a1)
{
  signed int Error; // ebx
  _BYTE v4[32]; // [rsp+20h] [rbp-278h] BYREF
  _BYTE v5[24]; // [rsp+40h] [rbp-258h] BYREF
  int v6; // [rsp+58h] [rbp-240h]
  _BYTE pvParam[528]; // [rsp+70h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  *a1 = 0;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v4, (__int64)"CWallpaperRenderer::s_GetWallpaperHelper");
  memset_0(pvParam, 0, 0x208uLL);
  if ( SystemParametersInfoW(0x73u, 0x104u, pvParam, 0)
    && (unsigned int)SHExpandEnvironmentStringsW((__int64)pvParam, (__int64)a1, 260LL) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4733LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Error);
  }
  if ( v6 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v5);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v4);
  return (unsigned int)Error;
}
