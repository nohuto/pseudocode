/*
 * XREFs of RtlpLogHeapTagUpdateEvent
 * Callers:
 *     RtlpHpSetHeapTag
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapTagUpdateEvent(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v5; // [rsp+26h] [rbp-42h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]

  v6 = a1;
  v5 = 4155;
  v7 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 896);
  }
  return NtTraceEvent((HANDLE)*v2, 0x401u, 0x10u, Fields);
}
