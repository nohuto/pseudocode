/*
 * XREFs of RtlpTpETWCallbackStart
 * Callers:
 *     RtlpTpIoCallback
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 *     TppAlpcpExecuteCallback
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppSimplepExecuteCallback
 *     TppTimerpExecuteCallback
 *     TppWorkpExecuteCallback
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpTpETWCallbackStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int8 *v5; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-68h] BYREF
  __int16 v8; // [rsp+26h] [rbp-62h]
  __int64 v9; // [rsp+40h] [rbp-48h]
  __int64 v10; // [rsp+48h] [rbp-40h]
  __int64 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+58h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp-28h]

  v8 = 7202;
  v13 = a5;
  v9 = a1;
  v10 = a2;
  v11 = a3;
  v12 = a4;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v5, 0x402u, 0x28u, Fields);
}
