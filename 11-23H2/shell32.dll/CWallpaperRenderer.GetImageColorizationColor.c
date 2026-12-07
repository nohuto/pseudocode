/*
 * XREFs of ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWallpaperRenderer::GetImageColorizationColor(
        CAutoColorization **this,
        unsigned int *a2,
        struct IMMERSIVE_COLOR_PREFERENCE *a3)
{
  unsigned int ImageColorizationColor; // edi
  _BYTE v8[32]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[24]; // [rsp+40h] [rbp-58h] BYREF
  int v10; // [rsp+58h] [rbp-40h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v8, (__int64)"CWallpaperRenderer::GetImageColorizationColor");
  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  ImageColorizationColor = -2147467259;
  if ( *this )
  {
    ImageColorizationColor = CAutoColorization::GetImageColorizationColor(*this, a2, a3);
  }
  if ( v10 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v8);
  return ImageColorizationColor;
}
