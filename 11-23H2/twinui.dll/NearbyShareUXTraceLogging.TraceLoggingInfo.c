/*
 * XREFs of ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 * Callers:
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 */

void NearbyShareUXTraceLogging::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = NearbyShareUXTraceLogging::Instance();
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
