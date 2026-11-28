/*
 * XREFs of ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x1800EBE14
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800706A8 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x180559F10 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800BCA7C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *CWallpaperRenderer::s_GetTranscodedImagePath(void)
{
  unsigned __int16 *TranscodedImagePath; // rbx
  _BYTE v2[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v3[24]; // [rsp+40h] [rbp-48h] BYREF
  int v4; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v2, (__int64)"CWallpaperRenderer::s_GetTranscodedImagePath");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  if ( v4 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v3);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v2);
  return TranscodedImagePath;
}
