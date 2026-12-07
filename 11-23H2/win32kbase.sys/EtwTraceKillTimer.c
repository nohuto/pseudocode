/*
 * XREFs of EtwTraceKillTimer
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceKillTimer(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 96);
    return McTemplateK0pq_EtwWriteTransfer(a1, &TimerKillTimer, a3, *(_QWORD *)(a1 + 88), v4);
  }
  return result;
}
