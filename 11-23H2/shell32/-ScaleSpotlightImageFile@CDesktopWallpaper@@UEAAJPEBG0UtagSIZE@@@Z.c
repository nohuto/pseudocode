/*
 * XREFs of ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x18060E800
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180087A90 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAA_NXZ @ 0x18009DA10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@de.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050A628 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z @ 0x1806054F4 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBG0PEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::ScaleSpotlightImageFile(
        CDesktopWallpaper *this,
        char *a2,
        const unsigned __int16 *a3,
        struct tagSIZE a4)
{
  int y; // esi
  int x; // edi
  HMONITOR v9; // rax
  unsigned int v10; // ebx
  POINT pt[2]; // [rsp+20h] [rbp-28h] BYREF

  pt[0] = (POINT)a4;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl) )
    return 2147500033LL;
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "CDesktopWallpaper::ScaleSpotlightImage imagePath=%ws scaledImagePath=%ws",
    a2,
    a3);
  y = pt[0].y;
  if ( !pt[0].y || (x = pt[0].x) == 0 )
  {
    v9 = MonitorFromPoint(0LL, 1u);
    *(_OWORD *)&pt[0].x = 0LL;
    if ( v9 )
      GetMonitorRects(v9, (struct tagRECT *)pt, 0);
    y = pt[1].y - pt[0].y;
    x = pt[1].x - pt[0].x;
  }
  pt[0].x = 0;
  pt[0].y = 0;
  pt[1].x = x;
  pt[1].y = y;
  v10 = CWallpaperRenderer::ScaleSpotlightImageHelper(
          (CDesktopWallpaper *)((char *)this + 16),
          a2,
          a3,
          (const struct tagRECT *)pt);
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "CDesktopWallpaper::ScaleSpotlightImage Spotlight Image rescaled for height=%d width=%d",
    y,
    x);
  return v10;
}
