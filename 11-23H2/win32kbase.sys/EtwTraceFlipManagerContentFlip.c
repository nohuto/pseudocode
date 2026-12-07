/*
 * XREFs of EtwTraceFlipManagerContentFlip
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pxxq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerContentFlip(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0pxxq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4);
  }
  return result;
}
