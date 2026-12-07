/*
 * XREFs of RtlpWnfRetryTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     NtGetCompleteWnfStateSubscription
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlFreeHeap
 *     RtlpGetFirstWnfNameSubscription
 *     RtlpGetNextWnfNameSubscription
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpWnfRetryTimerCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  int v3; // ebp
  _RTL_SRWLOCK *v4; // rcx
  _WNF_STATE_NAME *v5; // rdi
  unsigned __int64 v6; // rsi
  _RTL_SRWLOCK *i; // rax
  __int64 v8; // rbx
  int v9; // eax

  if ( qword_180187E00 )
  {
    v3 = 0;
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_180187E00 + 8));
    v4 = (_RTL_SRWLOCK *)qword_180187E00;
    *(_QWORD *)(qword_180187E00 + 88) = 0LL;
    RtlReleaseSRWLockShared(v4 + 1);
    while ( 1 )
    {
      v5 = 0LL;
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
         - SharedUserData.InterruptTimeBias
         - RtlpFreezeTimeBias
         + 500000;
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_180187E00 + 8));
      for ( i = (_RTL_SRWLOCK *)RtlpGetFirstWnfNameSubscription(); ; i = (_RTL_SRWLOCK *)RtlpGetNextWnfNameSubscription(v8) )
      {
        v8 = (__int64)i;
        if ( !i )
        {
          break;
        }
        RtlAcquireSRWLockExclusive(i + 8);
        if ( *(_DWORD *)(v8 + 136) == 2 && v6 >= *(_QWORD *)(v8 + 144) )
        {
          v5 = *(_WNF_STATE_NAME **)(v8 + 128);
          *(_QWORD *)(v8 + 128) = 0LL;
          *(_DWORD *)(v8 + 136) = 0;
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 64));
          break;
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 64));
      }
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(qword_180187E00 + 8));
      if ( !v5 )
      {
        break;
      }
      RtlpWnfCalculateAndSetNextTimer();
      v3 = 0;
      v9 = RtlpWnfProcessCurrentDescriptor(v5, 1);
      if ( v9 == -1073741267 )
      {
        v3 = 1;
      }
      else
      {
        if ( !v9 )
        {
          NtGetCompleteWnfStateSubscription(v5 + 1, (ULONG64 *)v5, v5[3].Data[0], 0, 0LL, 0);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    if ( v3 )
    {
      RtlpWnfCalculateAndSetNextTimer();
    }
  }
}
