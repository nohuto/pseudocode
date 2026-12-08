/*
 * XREFs of PopIdleCancelAoAcDozeS4Timer
 * Callers:
 *     PopIdleCsStateChanged
 *     PopIdleGlobalUserPresenceCallback
 *     PopUmpoProcessPowerMessage
 *     PopUpdateSmartUserPresencePredictions
 *     PopUpdateSystemIdleContext
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer2
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopTraceSystemIdleS0LowPowerDozeTimerCancelled
 */

char __fastcall PopIdleCancelAoAcDozeS4Timer(int a1)
{
  char v2; // bl
  unsigned __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&PopIdleAoAcDozeS4Lock);
  if ( byte_140C3CD84 )
  {
    KeCancelTimer2((__int64)&PopIdleAoAcDozeS4Timer);
    byte_140C3CD84 = 0;
    v2 = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PopIdleAoAcDozeS4Lock);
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
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  if ( v2 )
  {
    PopTraceSystemIdleS0LowPowerDozeTimerCancelled(a1);
  }
  return v2;
}
