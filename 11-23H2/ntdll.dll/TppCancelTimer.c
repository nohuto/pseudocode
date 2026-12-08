/*
 * XREFs of TppCancelTimer
 * Callers:
 *     TppCancelWait
 *     TppTimerpStopCallbackGeneration
 *     TppWaitCompletion
 *     TpReleaseTimer
 *     TpSetTimerEx
 *     TpWaitForTimer
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     TppETWTimerCancelled
 *     TppItePush
 *     TppPHDelete
 *     TppUpdateSubQueueTimer
 */

char __fastcall TppCancelTimer(__int64 a1, _RTL_SRWLOCK *a2, char a3)
{
  char v3; // bl
  char v6; // bp
  __int64 *v9; // r13
  _BYTE *v10; // rcx
  signed __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  v6 = (*(_BYTE *)(a1 + 354) & 2) != 0;
  if ( (*(_BYTE *)(a1 + 354) & 1) != 0 )
  {
    v9 = (__int64 *)((char *)&a2[16] + (-(__int64)((*(_BYTE *)(a1 + 354) & 2) != 0) & 0xFFFFFFFFFFFFFF88uLL));
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v10 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v10 )
    {
      TppETWTimerCancelled((__int64)v9, a1);
    }
    RtlAcquireSRWLockExclusive(a2);
    if ( *(_BYTE *)(a1 + 352) )
    {
      TppPHDelete(v9 + 2, (_QWORD *)(a1 + 248));
      TppPHDelete(v9 + 1, (_QWORD *)(a1 + 288));
      TppUpdateSubQueueTimer((__int64)v9, v6);
      *(_BYTE *)(a1 + 352) = 0;
      RtlReleaseSRWLockExclusive(a2);
      *(_DWORD *)(a1 + 348) = 0;
      *(_QWORD *)(a1 + 328) = 0LL;
      *(_BYTE *)(a1 + 354) = 0;
      if ( !a3 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
      }
    }
    else
    {
      RtlReleaseSRWLockExclusive(a2);
      *(_BYTE *)(a1 + 354) |= 4u;
      TppItePush((_RTL_SRWLOCK *)(a1 + 336), v11);
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
      NtWaitForAlertByThreadId((PVOID)(a1 + 336), 0LL);
      if ( a3 )
      {
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
      }
      return 0;
    }
    return v3;
  }
  else
  {
    *(_QWORD *)(a1 + 328) = 0LL;
    if ( !a3 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    }
    return 0;
  }
}
