/*
 * XREFs of ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050ACB8
 * Callers:
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator() @ 0x180121340 (_lambda_64f38fb71d7311f22065a74329b84cd1_--operator().c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180509350 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180509D60 (-Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1805FE0B0 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FF298 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x180600748 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x1806009A0 (-IsDesktopSpotlightDisabledByPolicy@@YA_NXZ.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x180600AC0 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x180600BE0 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x180600FF0 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x180602714 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1806027E8 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1806028B4 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x180602980 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x18060F200 (-ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180610100 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180612BBC (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x18008288C (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18050A650 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 */

void DesktopWallpaperTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         (__int64)a1,
         _lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
