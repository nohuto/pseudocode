/*
 * XREFs of EtwTraceFlipManagerContentRebind
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pxxttq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerContentRebind(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, int a6)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0pxxttq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5, a6);
  }
  return result;
}
