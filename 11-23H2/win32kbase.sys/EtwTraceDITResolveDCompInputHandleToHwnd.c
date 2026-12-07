/*
 * XREFs of EtwTraceDITResolveDCompInputHandleToHwnd
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppxq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDITResolveDCompInputHandleToHwnd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000) != 0 )
  {
    return McTemplateK0ppxq_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4);
  }
  return result;
}
