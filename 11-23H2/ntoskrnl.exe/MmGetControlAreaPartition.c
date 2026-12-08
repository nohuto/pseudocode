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

__int64 __fastcall MmGetControlAreaPartition(PSECTION_OBJECT_POINTERS a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v8; // edx
  bool v9; // zf

  v2 = ExAcquireSpinLockExclusive(&dword_140C65600);
  if ( a1->DataSectionObject )
  {
    v3 = *(unsigned __int16 **)(qword_140C67488 + 8LL * (*((_WORD *)a1->DataSectionObject + 30) & 0x3FF));
  }
  else
  {
    v3 = MiSystemPartition;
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  return *((_QWORD *)v3 + 25);
}
