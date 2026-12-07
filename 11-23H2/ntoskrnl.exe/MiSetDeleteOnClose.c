/*
 * XREFs of MiSetDeleteOnClose
 * Callers:
 *     MiRelocateImage
 *     MiWriteComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiInsertUnusedSegment
 *     MiRemoveUnusedSegment
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiSetDeleteOnClose(__int64 a1, int a2)
{
  unsigned __int64 inserted; // rsi
  unsigned __int64 v5; // rdi
  int v6; // eax
  __int64 SchedulerAssist; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v10; // eax
  bool v11; // zf

  inserted = 0LL;
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v6 = *(_DWORD *)(a1 + 56);
  if ( (v6 & 0x40000) == 0 )
  {
    if ( (v6 & 0x10000000) != 0 )
    {
      MiRemoveUnusedSegment(a1);
      *(_DWORD *)(a1 + 56) |= 0x40000u;
      inserted = MiInsertUnusedSegment(a1);
    }
    else
    {
      *(_DWORD *)(a1 + 56) = v6 | 0x40000;
    }
  }
  if ( a2 )
  {
    *(_DWORD *)(a1 + 56) |= 0x10u;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
      v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v11 = (v10 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
      *(_DWORD *)(SchedulerAssist + 20) &= v10;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  if ( inserted )
  {
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(a1 + 60) & 0x3FF)),
      1,
      inserted,
      SchedulerAssist);
  }
}
