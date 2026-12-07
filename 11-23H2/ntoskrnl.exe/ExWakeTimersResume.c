/*
 * XREFs of ExWakeTimersResume
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpTimerResume
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void ExWakeTimersResume()
{
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r9
  int v2; // eax
  __int64 *v3; // rsi
  __int64 *v4; // rbp
  __int64 v5; // rax
  unsigned __int8 v6; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v8; // r9
  int v9; // eax
  bool v10; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v2 = 4;
    if ( CurrentIrql != 2 )
    {
      v2 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v2;
  }
  v3 = (__int64 *)ExpWakeTimerList;
  while ( v3 != &ExpWakeTimerList )
  {
    v4 = v3 - 33;
    v3 = (__int64 *)*v3;
    KxAcquireSpinLock((PKSPIN_LOCK)v4 + 8);
    if ( v4[32] )
    {
      v5 = v4[35];
      if ( !v5 || (*(_DWORD *)(v5 + 632) & 8) == 0 )
      {
        ExpTimerResume((PKTIMER)v4, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      }
    }
    KxReleaseSpinLock(v4 + 8);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v6 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v6 <= 0xFu && CurrentIrql <= 0xFu && v6 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v10 = (v9 & v8[5]) == 0;
      v8[5] &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
  }
}
