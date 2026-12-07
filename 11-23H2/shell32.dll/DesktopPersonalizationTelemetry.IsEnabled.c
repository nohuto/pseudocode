/*
 * XREFs of ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall DesktopPersonalizationTelemetry::IsEnabled(__int64 a1)
{
  __int64 *v1; // rax

  v1 = wil::details::static_lazy<DesktopPersonalizationTelemetry>::get(
         a1,
         (void (__cdecl *)())_lambda_3105d59e3620674229d8a958c0fe16a1_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v1, 0);
}
