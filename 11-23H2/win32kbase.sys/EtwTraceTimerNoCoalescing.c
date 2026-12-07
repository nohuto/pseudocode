/*
 * XREFs of EtwTraceTimerNoCoalescing
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0szzqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTimerNoCoalescing(
        const char *a1,
        const wchar_t *a2,
        const wchar_t *a3,
        char a4,
        char a5,
        char a6)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000) != 0 )
  {
    return McTemplateK0szzqqq_EtwWriteTransfer((__int64)a1, (__int64)a2, (__int64)a3, a1, a2, a3, a4, a5, a6);
  }
  return result;
}
