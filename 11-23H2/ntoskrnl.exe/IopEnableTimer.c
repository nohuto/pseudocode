/*
 * XREFs of IopEnableTimer
 * Callers:
 *     IoStartTimer
 * Callees:
 *     EtwTraceIoTimerEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetCoalescableTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall IopEnableTimer(PIO_TIMER a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
  if ( !a1->TimerFlag )
  {
    if ( !IopTimerCount )
    {
      KeSetCoalescableTimer(&IopTimer, (LARGE_INTEGER)-10000000LL, 0x3E8u, 0x23u, &IopTimerDpc);
    }
    ++IopTimerCount;
    a1->TimerFlag = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&IopTimerLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v7 = (v6 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v6;
      if ( v7 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwTraceIoTimerEvent(3933, (__int64)a1->DeviceObject, (__int64)a1->TimerRoutine);
  }
}
