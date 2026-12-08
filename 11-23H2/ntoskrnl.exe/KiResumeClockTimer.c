/*
 * XREFs of KiResumeClockTimer
 * Callers:
 *     KeResumeClockTimer
 *     KeResumeClockTimerSafe
 * Callees:
 *     _guard_dispatch_icall
 *     KiEventClockStateChange
 *     KiRemoveSystemWorkPriorityKick
 *     KiRestoreClockTickRate
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     RtlGetInterruptTimePrecise
 */

void KiResumeClockTimer()
{
  char v0; // di
  struct _KPRCB *CurrentPrcb; // rbp
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  unsigned __int8 v10; // cl
  struct _KPRCB *v11; // r9
  _DWORD *v12; // r8
  int v13; // eax
  bool v14; // zf
  ULONGLONG InterruptTimePrecise; // rsi
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0LL;
  v0 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  v17 = 0LL;
  PerformanceCounter.QuadPart = 0LL;
  v2 = KiClockState;
  if ( CurrentPrcb->Number == (_DWORD)KiClockTimerOwner )
  {
    v0 = 1;
  }
  else if ( !KiClockTimerPerCpu )
  {
    goto LABEL_8;
  }
  off_140C01C90[0]();
  LOBYTE(v6) = 1;
  if ( !KiClockTimerPerCpuTickScheduling )
  {
    LOBYTE(v6) = v0;
  }
  off_140C01C88(v6, v3, v4, v5, v16);
  if ( !v0 )
  {
LABEL_8:
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      return;
    }
    goto LABEL_9;
  }
  ++dword_140C41C04;
  CurrentPrcb->ClockOwner = 1;
LABEL_9:
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v9) = 0x8000;
      }
      else
      {
        v9 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v9;
    }
    KiSetClockTimer(CurrentPrcb, -(__int64)KeMaximumIncrement, KeMinimumIncrement, 3, 1, 0);
    if ( v0 || !KiSerializeTimerExpiration )
    {
      KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, v0);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v10 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && CurrentIrql <= 0xFu && v10 >= 2u )
      {
        v11 = KeGetCurrentPrcb();
        v12 = v11->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v14 = (v13 & v12[5]) == 0;
        v12[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v11);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  KiRestoreClockTickRate(InterruptTimePrecise, &v17, (int *)&v18);
  if ( v0 )
  {
    if ( v2 == 2 )
    {
      LOBYTE(v2) = _InterlockedExchange(&KiClockState, 0);
    }
    KiEventClockStateChange(0, v2, &v18, &v17);
    KiClockTimerNextTickTime = InterruptTimePrecise + (unsigned int)KeTimeIncrement;
  }
}
