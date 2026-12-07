/*
 * XREFs of EtwpTraceLoggingProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpPsProvCaptureState
 */

char __fastcall EtwpTraceLoggingProvEnableCallback(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        __int64 *a7)
{
  __int64 *v7; // rax

  v7 = PsProvTraceLoggingGuid;
  if ( a2 == 2 && a7 == PsProvTraceLoggingGuid )
  {
    LOBYTE(v7) = EtwpPsProvCaptureState(a7, a4);
  }
  return (char)v7;
}
