/*
 * XREFs of KiIdealProcessorRebalancerWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateProcessConcurrencyCounts
 *     KxReleaseSpinLock
 */

void KiIdealProcessorRebalancerWorker()
{
  KIRQL v0; // al
  char v1; // bl
  unsigned __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf
  unsigned __int8 v8; // al
  struct _KPRCB *v9; // r9
  int v10; // eax
  _DWORD *v11; // r8

  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&qword_140C41928);
    v1 = byte_140C41931;
    v2 = v0;
    byte_140C41931 = 0;
    if ( !v1 )
    {
      break;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140C41928);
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
    if ( (v1 & 1) != 0 )
    {
      KiUpdateProcessConcurrencyCounts();
    }
  }
  byte_140C41930 = 0;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C41928);
  if ( (_DWORD)KiIrqlFlags )
  {
    v8 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v8 <= 0xFu && (unsigned __int8)v2 <= 0xFu && v8 >= 2u )
    {
      v9 = KeGetCurrentPrcb();
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v11 = v9->SchedulerAssist;
      v7 = (v10 & v11[5]) == 0;
      v11[5] &= v10;
      if ( v7 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v9);
      }
    }
  }
  __writecr8(v2);
}
