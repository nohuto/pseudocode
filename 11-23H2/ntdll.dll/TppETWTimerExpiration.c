/*
 * XREFs of TppETWTimerExpiration
 * Callers:
 *     TppSingleTimerExpiration
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall TppETWTimerExpiration(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v5; // [rsp+26h] [rbp-52h]
  __int64 v6; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v7 = a1;
  v5 = 7216;
  v6 = *(_QWORD *)(a2 + 328);
  v9 = *(_DWORD *)(a2 + 348);
  v10 = *(_DWORD *)(a2 + 344);
  v8 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v2, 0x402u, 0x20u, Fields);
}
