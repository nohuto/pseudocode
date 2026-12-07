/*
 * XREFs of ??0TraceLoggingProvider@wil@@IEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VCCriticalFailureLogging@@@details@wil@@QEAAPEAVCCriticalFailureLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QEAAPEAVCCriticalFailureTelemetry@@P6AXXZ@Z
 *     ?get@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAAPEAVDelayAllocateTLSLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VImmersiveIconsLogging@@@details@wil@@QEAAPEAVImmersiveIconsLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 * Callees:
 *     <none>
 */

wil::TraceLoggingProvider *__fastcall wil::TraceLoggingProvider::TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  *(_QWORD *)this = &IamTraceLogging::`vftable';
  return this;
}
