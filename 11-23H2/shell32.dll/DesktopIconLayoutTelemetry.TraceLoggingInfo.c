/*
 * XREFs of ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 */

void DesktopIconLayoutTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
