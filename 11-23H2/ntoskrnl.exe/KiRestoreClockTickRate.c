/*
 * XREFs of KiRestoreClockTickRate
 * Callers:
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KiResumeClockTimer
 * Callees:
 *     _guard_dispatch_icall
 *     KiGetClockIntervalOneShot
 *     KiLogClockIncrementUpdate
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetNextClockTickDueTime
 *     KiSetPendingTick
 *     KiShouldRearmClockTimer
 */

unsigned __int8 __fastcall KiRestoreClockTickRate(unsigned __int64 a1, _QWORD *a2, int *a3)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int8 CurrentIrql; // si
  int v8; // ecx
  unsigned __int8 result; // al
  int v10; // esi
  int v11; // r8d
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r9
  _DWORD *v16; // r8
  int v17; // eax
  bool v18; // zf
  unsigned __int64 v19; // rcx
  __int64 ClockIntervalOneShot; // rdx
  __int64 (__fastcall *v21)(); // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v13) = 0x8000;
      }
      else
      {
        v13 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v13;
    }
    if ( KiShouldRearmClockTimer((__int64)CurrentPrcb, 1) )
    {
      CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      KiSetNextClockTickDueTime(1);
    }
    *(_QWORD *)a3 = CurrentPrcb->ClockTimerState.TimeIncrement;
    v8 = (int)KiIrqlFlags;
    *a2 = CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement;
    if ( v8 )
    {
      v14 = KeGetCurrentIrql();
      if ( (v8 & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
      {
        v15 = KeGetCurrentPrcb();
        v16 = v15->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v18 = (v17 & v16[5]) == 0;
        v16[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(v15);
        }
      }
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
    CurrentPrcb->ClockKeepAlive = 1;
    CurrentPrcb->ClockTimerState.ClockActive = 1;
  }
  else
  {
    v10 = KiClockOwnerOneShotRequestState;
    *a2 = (unsigned int)KiLastRequestedTimeIncrement;
    if ( v10 )
    {
      v19 = KiClockOwnerOneShotRequest;
      if ( KiClockOwnerOneShotCorrectiveRequest >= a1
        && KiClockOwnerOneShotCorrectiveRequest < (unsigned __int64)KiClockOwnerOneShotRequest )
      {
        v19 = KiClockOwnerOneShotCorrectiveRequest;
      }
      ClockIntervalOneShot = (unsigned int)KiGetClockIntervalOneShot(v19, a1);
      v21 = off_140C01CA0[0];
      *a2 = ClockIntervalOneShot;
      ((void (__fastcall *)(__int64, __int64, int *))v21)(1LL, ClockIntervalOneShot, a3);
      KiLastRequestedTimeIncrement = *(_DWORD *)a2;
      KeTimeIncrement = *a3;
    }
    else
    {
      ((void (__fastcall *)(_QWORD))off_140C01CA0[0])(0LL);
    }
    v11 = *(_DWORD *)a2;
    CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement = *(_DWORD *)a2;
    CurrentPrcb->ClockTimerState.OneShotState = v10;
    CurrentPrcb->ClockTimerState.TimeIncrement = *a3;
    CurrentPrcb->ClockTimerState.ClockActive = 1;
    KiLogClockIncrementUpdate((__int64)CurrentPrcb, a1, v11, *a3, v10 == 1);
    return KiSetPendingTick(1);
  }
  return result;
}
