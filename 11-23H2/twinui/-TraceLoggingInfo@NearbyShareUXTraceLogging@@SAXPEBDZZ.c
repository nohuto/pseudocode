/*
 * XREFs of ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ @ 0x1800B7914
 * Callers:
 *     ?HideInternal@CSharePickerExperienceManager@@AEAAJXZ @ 0x1800B49B0 (-HideInternal@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18004132C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ @ 0x1800B4B50 (-Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ.c)
 */

void NearbyShareUXTraceLogging::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = NearbyShareUXTraceLogging::Instance();
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
