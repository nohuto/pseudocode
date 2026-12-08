/*
 * XREFs of KiDpcWatchdogCounterReset
 * Callers:
 *     KeAccumulateTicks
 *     KiDpcWatchdog
 * Callees:
 *     EtwTraceCumulativeDpcSoftTimeout
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiDpcWatchdogCounterReset(struct _KPRCB *a1)
{
  unsigned __int8 CurrentIrql; // bl
  signed int CumulativeDpcSoftTimeLimitTicks; // r9d
  int DpcWatchdogCount; // r8d
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  unsigned __int8 v8; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v10; // r8
  int v11; // eax
  bool v12; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xDuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 13 )
    {
      LODWORD(v7) = 0x2000;
    }
    else
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 0x3FFC;
    }
    SchedulerAssist[5] |= v7;
  }
  CumulativeDpcSoftTimeLimitTicks = a1->CumulativeDpcSoftTimeLimitTicks;
  if ( CumulativeDpcSoftTimeLimitTicks )
  {
    DpcWatchdogCount = a1->DpcWatchdogCount;
    if ( DpcWatchdogCount >= CumulativeDpcSoftTimeLimitTicks )
    {
      EtwTraceCumulativeDpcSoftTimeout(
        (__int64)a1->CurrentThread,
        (__int64)a1,
        DpcWatchdogCount,
        CumulativeDpcSoftTimeLimitTicks);
    }
  }
  a1->DpcWatchdogCount = 0;
  if ( (_DWORD)KiIrqlFlags )
  {
    v8 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu && CurrentIrql <= 0xFu && v8 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v10 = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v12 = (v11 & v10[5]) == 0;
      v10[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
