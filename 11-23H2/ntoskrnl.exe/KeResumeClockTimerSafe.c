/*
 * XREFs of KeResumeClockTimerSafe
 * Callers:
 *     IopLiveDumpProcessCorralStateChange
 *     PnprQuiesceProcessorDpc
 *     PnprWakeProcessors
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KiResumeClockTimer
 *     ObGetCurrentIrql
 */

void KeResumeClockTimerSafe()
{
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v2; // rdx
  unsigned __int8 v3; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v5; // r8
  int v6; // eax
  bool v7; // zf

  if ( ObGetCurrentIrql() >= 0xDu )
  {
    KiResumeClockTimer();
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xDuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 13 )
      {
        LODWORD(v2) = 0x2000;
      }
      else
      {
        v2 = (-1LL << (CurrentIrql + 1)) & 0x3FFC;
      }
      SchedulerAssist[5] |= v2;
    }
    KiResumeClockTimer();
    if ( (_DWORD)KiIrqlFlags )
    {
      v3 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v3 <= 0xFu && CurrentIrql <= 0xFu && v3 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v5 = CurrentPrcb->SchedulerAssist;
        v6 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v7 = (v6 & v5[5]) == 0;
        v5[5] &= v6;
        if ( v7 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
