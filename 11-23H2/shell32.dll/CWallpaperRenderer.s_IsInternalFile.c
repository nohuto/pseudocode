/*
 * XREFs of ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callers:
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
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
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  return IsSameFile;
}
