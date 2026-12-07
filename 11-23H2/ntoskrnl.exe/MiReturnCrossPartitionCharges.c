/*
 * XREFs of MiReturnCrossPartitionCharges
 * Callers:
 *     MiCommitExistingVad
 *     MiCreateLargePfnList
 *     MiDeleteAweInfoPages
 *     MiFreeContiguousLargePageRun
 *     MiFreeLargePages
 *     MiGetSubsectionCharges
 *     MiReturnCrossPartitionCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     MiReturnCrossPartitionCharge
 */

void __fastcall MiReturnCrossPartitionCharges(__int64 a1, int a2, char a3, __int64 a4)
{
  LONG *v4; // r14
  _KEVENT *v9; // rdi
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf

  v4 = (LONG *)(a1 + 1408);
  v9 = 0LL;
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1408));
  v11 = MiReturnCrossPartitionCharge(a1, a2, a4);
  if ( (a3 & 1) != 0 )
  {
    v11 = MiReturnCrossPartitionCharge(a1, a2 + 1, v12);
  }
  if ( v11 )
  {
    v9 = *(_KEVENT **)(a1 + 2408);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v10 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  if ( v9 )
  {
    KeSetEvent(v9, 1, 0);
  }
}
