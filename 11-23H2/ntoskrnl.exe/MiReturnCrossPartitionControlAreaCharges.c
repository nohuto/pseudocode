/*
 * XREFs of MiReturnCrossPartitionControlAreaCharges
 * Callers:
 *     MiDeleteVad
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiReleaseSessionDriverCharges
 *     MiRemoveMappedPtes
 *     MiSessionInsertImage
 *     MiUnloadSystemImage
 *     MiUnmapImageInSystemSpace
 *     MmLoadSystemImageEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecrementSubsectionViewCount
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiReturnCrossPartitionControlAreaCharges(__int64 a1)
{
  BOOL v2; // r14d
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v8; // eax
  bool v9; // zf

  v2 = *(_QWORD *)(a1 + 64) != 0LL;
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v4 = MiDecrementSubsectionViewCount((__int64 *)(a1 + 128), 24);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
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
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v9 = (v8 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
      *(_DWORD *)(SchedulerAssist + 20) &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
  if ( v4 )
  {
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF)),
      v2,
      v4,
      SchedulerAssist);
  }
}
