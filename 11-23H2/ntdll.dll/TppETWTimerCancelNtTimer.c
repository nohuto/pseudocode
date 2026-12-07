/*
 * XREFs of TppETWTimerCancelNtTimer
 * Callers:
 *     TppUpdateSubQueueTimer
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall TppETWTimerCancelNtTimer(__int64 a1)
{
  unsigned __int8 *v1; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v4; // [rsp+26h] [rbp-32h]
  __int64 v5; // [rsp+40h] [rbp-18h]

  v5 = a1;
  v4 = 7213;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v1 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v1 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v1, 0x402u, 0xFFFFFFE4, Fields);
}
