/*
 * XREFs of ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1806111F8
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x180610100 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x1800D38D0 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18050A650 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 */

void DesktopPersonalizationTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
