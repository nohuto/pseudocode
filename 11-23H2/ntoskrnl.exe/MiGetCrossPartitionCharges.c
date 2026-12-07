/*
 * XREFs of MiGetCrossPartitionCharges
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCreateLargePfnList
 *     MiGetCrossPartitionCloneCharges
 *     MiGetSubsectionCharges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiApplyCrossPartitionCharges
 *     MiReturnCrossPartitionCharge
 */

__int64 __fastcall MiGetCrossPartitionCharges(__int64 a1, int a2, char a3, __int64 a4)
{
  LONG *v5; // r13
  __int64 v7; // rsi
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v16; // eax
  _DWORD *SchedulerAssist; // r8
  bool v18; // zf

  v5 = (LONG *)(a1 + 1408);
  v7 = 32LL * a2;
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1408));
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 && a2 )
  {
    v10 = *(_QWORD *)(v7 + a1 + 2128);
    v11 = -1073740640;
    if ( v10 != -1 )
    {
      *(_QWORD *)(v7 + a1 + 2128) = v10 + 1;
    }
  }
  else
  {
    v11 = MiApplyCrossPartitionCharges(a1, a2, a4);
    if ( v11 >= 0 && (a3 & 1) != 0 )
    {
      v11 = MiApplyCrossPartitionCharges(a1, a2 + 1, v12);
      if ( v11 < 0 )
      {
        MiReturnCrossPartitionCharge(a1, a2, v13);
      }
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  return (unsigned int)v11;
}
