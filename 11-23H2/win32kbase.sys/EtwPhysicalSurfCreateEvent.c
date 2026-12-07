/*
 * XREFs of EtwPhysicalSurfCreateEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0xqxq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwPhysicalSurfCreateEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax
  int v5; // [rsp+20h] [rbp-28h]

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    v5 = a2;
    return McTemplateK0xqxq_EtwWriteTransfer(a1, a2, a3, a1, v5, a3, a4);
  }
  return result;
}
