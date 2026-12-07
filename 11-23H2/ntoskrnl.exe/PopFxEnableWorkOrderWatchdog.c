/*
 * XREFs of PopFxEnableWorkOrderWatchdog
 * Callers:
 *     PopFxDispatchPluginWorkOnce
 *     PopFxHandleDirectedPowerTransition
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetCoalescableTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall PopFxEnableWorkOrderWatchdog(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 *v4; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // edx
  bool v10; // zf

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 168) = KeGetCurrentThread();
    if ( a2 )
    {
      KeSetCoalescableTimer((PKTIMER)(v2 + 16), (LARGE_INTEGER)(-10000LL * a2), 0, a2 / 0xA, (PKDPC)(v2 + 80));
      *(_QWORD *)(v2 + 152) = 0LL;
      *(_QWORD *)(v2 + 160) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v3 = KeAcquireSpinLockRaiseToDpc(&PopWorkOrderLock);
      v4 = (__int64 *)qword_140C3EEC8;
      if ( *(__int64 **)qword_140C3EEC8 != &PopWorkOrderList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v2 = &PopWorkOrderList;
      *(_QWORD *)(v2 + 8) = v4;
      *v4 = v2;
      qword_140C3EEC8 = v2;
      KxReleaseSpinLock((volatile signed __int64 *)&PopWorkOrderLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v3 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
          v10 = (v9 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v9;
          if ( v10 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v3);
    }
  }
  return v2;
}
