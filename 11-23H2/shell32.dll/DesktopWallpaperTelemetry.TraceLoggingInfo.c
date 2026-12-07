/*
 * XREFs of ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 * Callers:
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?DisableDesktopSpotlight@@YAXXZ
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ
 *     ?SpotlightHotspotHandler_Like@@YAJXZ
 *     ?SpotlightHotspotHandler_Next@@YAJXZ
 *     _lambda_64f38fb71d7311f22065a74329b84cd1_::operator()
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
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
