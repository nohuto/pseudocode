/*
 * XREFs of EtwTraceTimerDelayStatistics
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqNR1qNR3_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTimerDelayStatistics(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000) != 0 )
  {
    return McTemplateK0qqNR1qNR3_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5, a6, a7);
  }
  return result;
}
