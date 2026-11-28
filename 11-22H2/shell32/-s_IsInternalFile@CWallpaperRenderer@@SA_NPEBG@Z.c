/*
 * XREFs of ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800794B0
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800D3BA4 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800D3CF0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1801DA7B0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806043B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x18007952C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180079560 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180082508 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800D472C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CWallpaperRenderer::s_IsInternalFile(const unsigned __int16 *a1)
{
  const unsigned __int16 *TranscodedImagePath; // rax
  bool IsSameFile; // bl
  _BYTE v5[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[24]; // [rsp+40h] [rbp-48h] BYREF
  int v7; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread(v5, "CWallpaperRenderer::s_IsInternalFile");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  IsSameFile = CMemoryCachedImage::IsSameFile(a1, TranscodedImagePath);
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  return IsSameFile;
}
