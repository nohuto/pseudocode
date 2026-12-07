/*
 * XREFs of MiDecrementSubsection
 * Callers:
 *     MiLocateSharedPageViews
 *     MiPurgeBadFileOnlyPages
 *     MiTrimSection
 *     MiTrimSharedPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementSubsections
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiDecrementSubsection(__int64 BugCheckParameter2)
{
  __int64 v1; // r14
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbp
  __int64 SchedulerAssist; // r9
  int v6; // ebx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v9; // eax
  bool v10; // zf

  v1 = *(_QWORD *)BugCheckParameter2;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*(_QWORD *)BugCheckParameter2 + 72LL));
  v4 = MiDecrementSubsections(BugCheckParameter2, BugCheckParameter2, 0);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v1 + 72));
  v6 = 0;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v3 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
      v9 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v10 = (v9 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
      *(_DWORD *)(SchedulerAssist + 20) &= v9;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  if ( v4 )
  {
    LOBYTE(v6) = *(_QWORD *)(v1 + 64) != 0LL;
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v1 + 60) & 0x3FF)),
      v6,
      v4,
      SchedulerAssist);
  }
}
