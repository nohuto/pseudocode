/*
 * XREFs of RtlpCapChkTelemetryRunOnce
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

__int64 __fastcall RtlpCapChkTelemetryRunOnce(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801813F8);
  RtlpPerformanceCounterFrequency = SharedUserData.QpcFrequency;
  return 1LL;
}
