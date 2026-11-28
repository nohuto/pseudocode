/*
 * XREFs of ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800BC9C8
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18003AB40 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800549A0 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800EC1E4 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055EF70 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180066B9C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18006FAFC (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A54B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BCA44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800BCA7C (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CWallpaperRenderer::s_IsInternalFile(const unsigned __int16 *a1)
{
  const unsigned __int16 *TranscodedImagePath; // rax
  bool IsSameFile; // bl
  _BYTE v5[32]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v6[24]; // [rsp+40h] [rbp-48h] BYREF
  int v7; // [rsp+58h] [rbp-30h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v5, (__int64)"CWallpaperRenderer::s_IsInternalFile");
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  IsSameFile = CMemoryCachedImage::IsSameFile(a1, TranscodedImagePath);
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  return IsSameFile;
}
