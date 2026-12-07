/*
 * XREFs of RtlpLogHeapFreeEvent
 * Callers:
 *     RtlpFreeHeap
 *     RtlpFreeHeapInternal
 *     RtlpHpFreeHeap
 *     RtlpHpSegFree
 *     RtlpHpSegReAlloc
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapFreeEvent(__int64 a1, __int64 a2, int a3)
{
  unsigned __int8 *v3; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v6; // [rsp+26h] [rbp-42h]
  __int64 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+50h] [rbp-18h]

  v7 = a1;
  v6 = 4132;
  v8 = a2;
  v9 = a3;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 896);
  }
  return NtTraceEvent((HANDLE)*v3, 0x20402u, 0x14u, Fields);
}
