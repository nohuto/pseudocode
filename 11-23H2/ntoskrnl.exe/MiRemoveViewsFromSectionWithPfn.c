/*
 * XREFs of MiRemoveViewsFromSectionWithPfn
 * Callers:
 *     MiDereferenceDataSubsections
 *     MiMapViewOfDataSection
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiReleaseReadListResources
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiRemoveViewsFromSection
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiRemoveViewsFromSectionWithPfn(__int64 BugCheckParameter2, unsigned __int64 a2, char a3)
{
  __int64 v3; // r15
  BOOL v7; // r12d
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v13; // eax
  bool v14; // zf

  v3 = *(_QWORD *)BugCheckParameter2;
  v7 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)BugCheckParameter2 + 72LL));
  v9 = MiRemoveViewsFromSection(BugCheckParameter2, a2, a3);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v14 = (v13 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
      *(_DWORD *)(SchedulerAssist + 20) &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v8);
  if ( v9 )
  {
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v3 + 60) & 0x3FF)),
      v7,
      v9,
      SchedulerAssist);
  }
}
