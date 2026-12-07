/*
 * XREFs of EtwDevLockEndTightUpdate
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwDevLockEndTightUpdate(__int64 a1, int a2, __int64 a3, int a4, int a5, int a6, int a7)
{
  NTSTATUS result; // eax
  int v9; // [rsp+28h] [rbp-30h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x200) != 0 )
  {
    v9 = a3;
    return McTemplateK0pqqqqqq_EtwWriteTransfer(a1, &DevLockEndTightUpdate, a3, a1, a2, v9, a4, a5, a6, a7);
  }
  return result;
}
