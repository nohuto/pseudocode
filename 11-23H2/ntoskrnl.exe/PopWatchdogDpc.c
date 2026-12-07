/*
 * XREFs of PopWatchdogDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopUpdateWatchdogNoWorkersEvent
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopWatchdogDpc(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf
  LARGE_INTEGER v9; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 16) != 1146572624 )
  {
    __fastfail(5u);
  }
  PerformanceCounter.QuadPart = 0LL;
  *(_QWORD *)(a2 + 344) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v3 = KeAcquireSpinLockRaiseToDpc(&PopWatchdogLock);
  if ( *(_BYTE *)(a2 + 208) && !*(_BYTE *)(a2 + 21) )
  {
    v9.QuadPart = 0LL;
    *(_BYTE *)(a2 + 21) = 1;
    *(_QWORD *)(a2 + 352) = RtlGetInterruptTimePrecise(&v9);
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 176), RealTimeWorkQueue);
  }
  *(_BYTE *)(a2 + 20) = 0;
  PopUpdateWatchdogNoWorkersEvent(a2);
  KxReleaseSpinLock((volatile signed __int64 *)&PopWatchdogLock);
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
}
