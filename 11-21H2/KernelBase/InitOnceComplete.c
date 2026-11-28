/*
 * XREFs of InitOnceComplete @ 0x18007A3B0
 * Callers:
 *     ??1Completer@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAA@XZ @ 0x18007A36C (--1Completer@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAA@XZ.c)
 *     QueryIoRingCapabilities @ 0x180103010 (QueryIoRingCapabilities.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitOnceComplete(LPINIT_ONCE lpInitOnce, DWORD dwFlags, LPVOID lpContext)
{
  NTSTATUS v3; // eax

  v3 = RtlRunOnceComplete(lpInitOnce, dwFlags, lpContext);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
