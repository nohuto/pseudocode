/*
 * XREFs of PopFxNotifySxTransitionState
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeWaitForSingleObject
 */

NTSTATUS __fastcall PopFxNotifySxTransitionState(char a1)
{
  _WORK_QUEUE_ITEM *v2; // rcx
  __int64 v3; // rax

  if ( a1 )
  {
    ExAcquirePushLockExclusiveEx(&PopFxUpdateDripsConstraintContext, 0);
    byte_140C3EE98 = 1;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
    return KeWaitForSingleObject(&stru_140C3EEA0, Executive, 0, 0, 0LL);
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&PopFxUpdateDripsConstraintContext, 0);
    byte_140C3EE98 = 0;
    while ( 1 )
    {
      v2 = (_WORK_QUEUE_ITEM *)qword_140C3EE88;
      if ( (__int64 *)qword_140C3EE88 == &qword_140C3EE88 )
      {
        break;
      }
      if ( *(__int64 **)(qword_140C3EE88 + 8) != &qword_140C3EE88
        || (v3 = *(_QWORD *)qword_140C3EE88, *(_QWORD *)(*(_QWORD *)qword_140C3EE88 + 8LL) != qword_140C3EE88) )
      {
        __fastfail(3u);
      }
      qword_140C3EE88 = *(_QWORD *)qword_140C3EE88;
      *(_QWORD *)(v3 + 8) = &qword_140C3EE88;
      ExQueueWorkItem(v2 + 1, DelayedWorkQueue);
    }
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    return KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
  }
}
