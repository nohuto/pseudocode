/*
 * XREFs of TppExecuteWaitCallback
 * Callers:
 *     TppExecuteWaitTimerCallback
 *     TppWaitCompletion
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LdrAddRefDll
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     TppBarrierAdjust
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCompleteThreadData
 *     TppStartThreadData
 *     TppWorkCallbackPrologRelease
 */

void __fastcall TppExecuteWaitCallback(_DWORD *Instance, __int64 a2, unsigned int a3)
{
  __int64 v6; // rsi
  _BYTE *v7; // rsi
  _BYTE *v8; // rcx
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  if ( a3 == 258 )
  {
    if ( !(unsigned int)TppWorkCallbackPrologRelease(Instance, a2, 0) )
    {
      return;
    }
    goto LABEL_4;
  }
  v6 = *(_QWORD *)(a2 + 136);
  if ( !v6 )
  {
LABEL_3:
    TppCleanupGroupMemberCallbackProlog(Instance, a2);
LABEL_4:
    v7 = (_BYTE *)(&SharedUserData + 902);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v8 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v8 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v8 )
    {
      RtlpTpETWCallbackStart(
        *(_QWORD *)(a2 + 144),
        a2 + 392,
        *(_QWORD *)(a2 + 80),
        *(_QWORD *)(a2 + 88),
        *(_QWORD *)(a2 + 104));
    }
    TppStartThreadData(&v9, *(_QWORD *)(a2 + 80), *(_QWORD *)(a2 + 88), *(_QWORD *)(a2 + 104));
    *((_QWORD *)Instance + 11) = *(_QWORD *)(a2 + 80);
    *((_QWORD *)Instance + 12) = *(_QWORD *)(a2 + 88);
    (*(void (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD))(a2 + 80))(Instance, *(_QWORD *)(a2 + 88), a2, a3);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v7 )
    {
      RtlpTpETWCallbackStop(
        *(_QWORD *)(a2 + 144),
        a2 + 392,
        *(_QWORD *)(a2 + 80),
        *(_QWORD *)(a2 + 88),
        *(_QWORD *)(a2 + 104));
    }
    TppCompleteThreadData(v9);
    return;
  }
  if ( LdrAddRefDll(0, *(PVOID *)(a2 + 136)) >= 0 )
  {
    Instance[36] |= 0x100u;
    *((_QWORD *)Instance + 21) = v6;
    goto LABEL_3;
  }
  TppBarrierAdjust((_RTL_SRWLOCK *)(a2 + 56), -1, 0);
  if ( !_InterlockedDecrement((volatile signed __int32 *)a2) )
  {
    (**(void (__fastcall ***)(__int64))(a2 + 8))(a2);
  }
}
