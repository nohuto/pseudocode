/*
 * XREFs of IopDisableTimer
 * Callers:
 *     IoStopTimer
 * Callees:
 *     EtwTraceIoTimerEvent
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall IopDisableTimer(PIO_TIMER a1)
{
  BOOL v2; // ebx
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&IopTimerLock);
  if ( a1->TimerFlag )
  {
    a1->TimerFlag = 0;
    v2 = --IopTimerCount == 0;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&IopTimerLock);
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
      v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x800000) != 0 )
  {
    EtwTraceIoTimerEvent(3934, (__int64)a1->DeviceObject, (__int64)a1->TimerRoutine);
  }
  if ( v2 )
  {
    KeCancelTimer(&IopTimer);
  }
}
