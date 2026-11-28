/*
 * XREFs of ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x180078E78
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18007F9A4 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Enable@CDesktopWallpaper@@UEAAJH@Z @ 0x18060B9B0 (-Enable@CDesktopWallpaper@@UEAAJH@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x18007952C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *CWallpaperRenderer::s_GetTranscodedImagePath(void)
{
  unsigned __int16 *TranscodedImagePath; // rbx
  _BYTE v2[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v3[24]; // [rsp+40h] [rbp-48h] BYREF
  int v4; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread(v2, "CWallpaperRenderer::s_GetTranscodedImagePath");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  if ( v4 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v3);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v2);
  return TranscodedImagePath;
}
