/*
 * XREFs of RtlpTpTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     NtSetInformationThread
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     RtlpTpImpersonate
 *     TppCompleteThreadData
 *     TppStartThreadData
 */

void __fastcall RtlpTpTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  __int64 v4; // rcx
  struct _TEB *v5; // rsi
  _BYTE *v6; // rdi
  _BYTE *v7; // rcx
  __int64 v8; // rdx
  __int64 ThreadInformation; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  if ( *((_BYTE *)Context + 88) || !_InterlockedExchange((volatile __int32 *)Context + 23, 1) )
  {
    v4 = *((_QWORD *)Context + 2);
    if ( v4 )
    {
      RtlpTpImpersonate(v4);
    }
    v5 = NtCurrentTeb();
    v6 = (_BYTE *)(&SharedUserData + 902);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v7 )
    {
      RtlpTpETWCallbackStart(
        0LL,
        *((_QWORD *)Context + 8),
        *((_QWORD *)Context + 4),
        *((_QWORD *)Context + 5),
        (__int64)v5->SubProcessTag);
    }
    TppStartThreadData(&v10, *((_QWORD *)Context + 4), *((_QWORD *)Context + 5), (__int64)v5->SubProcessTag);
    LOBYTE(v8) = 1;
    (*((void (__fastcall **)(_QWORD, __int64))Context + 4))(*((_QWORD *)Context + 5), v8);
    if ( NtCurrentTeb()->IsImpersonating )
    {
      ThreadInformation = 0LL;
      NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v6 )
    {
      RtlpTpETWCallbackStop(
        0LL,
        *((_QWORD *)Context + 8),
        *((_QWORD *)Context + 4),
        *((_QWORD *)Context + 5),
        (__int64)v5->SubProcessTag);
    }
    TppCompleteThreadData(v10);
  }
}
