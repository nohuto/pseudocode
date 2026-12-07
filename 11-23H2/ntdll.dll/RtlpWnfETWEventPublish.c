/*
 * XREFs of RtlpWnfETWEventPublish
 * Callers:
 *     RtlPublishWnfStateData
 *     RtlTestAndPublishWnfStateData
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpWnfETWEventPublish(__int64 a1, int a2)
{
  unsigned __int8 *v2; // rcx
  _BYTE Fields[6]; // [rsp+28h] [rbp-40h] BYREF
  __int16 v5; // [rsp+2Eh] [rbp-3Ah]
  __int64 v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+50h] [rbp-18h]

  v5 = 3363;
  v6 = a1;
  v7 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 910);
  }
  return NtTraceEvent((HANDLE)*v2, 0x20402u, 0xCu, Fields);
}
