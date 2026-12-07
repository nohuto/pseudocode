/*
 * XREFs of MmGetControlAreaPartition
 * Callers:
 *     CcDeleteSectionsForPartition
 *     CcGetFlushedValidData
 *     CcNotifyOfMappedWriteComplete
 *     CcPurgeCacheSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall MmGetControlAreaPartition(__int64 a1)
{
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v8; // edx
  bool v9; // zf

  v2 = ExAcquireSpinLockExclusive(&dword_140C65600);
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)(qword_140C67488 + 8LL * (*(_WORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  }
  else
  {
    v3 = &MiSystemPartition;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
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
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  return v3[25];
}
