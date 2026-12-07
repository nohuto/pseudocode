/*
 * XREFs of KdpTimeSlipWork
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireTimeRefreshLock
 *     ExReleaseTimeRefreshLock
 *     ExUpdateSystemTimeFromCmos
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetTimerEx
 *     KxReleaseSpinLock
 */

__int64 KdpTimeSlipWork()
{
  LARGE_INTEGER v0; // r8
  unsigned __int64 v1; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf

  if ( ExAcquireTimeRefreshLock(0) )
  {
    ExUpdateSystemTimeFromCmos(0, 0LL, v0);
    ExReleaseTimeRefreshLock();
    v1 = KeAcquireSpinLockRaiseToDpc(&KdpTimeSlipEventLock);
    if ( KdpTimeSlipEvent )
    {
      KeSetEvent((PRKEVENT)KdpTimeSlipEvent, 0, 0);
    }
    KxReleaseSpinLock((volatile signed __int64 *)&KdpTimeSlipEventLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v1 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v1 + 1));
        v7 = (v6 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v6;
        if ( v7 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v1);
  }
  return KiSetTimerEx((__int64)&KdpTimeSlipTimer, -1800000000LL, 0, 0, (__int64)&KdpTimeSlipDpc);
}
