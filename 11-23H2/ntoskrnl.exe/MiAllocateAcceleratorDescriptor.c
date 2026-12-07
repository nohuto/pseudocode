/*
 * XREFs of MiAllocateAcceleratorDescriptor
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 *     MiAllocatePartitionPhysicalPages
 *     MiHugePageOperation
 *     MiZeroHugeRangeCore
 *     MiZeroInParallel
 *     MiZeroPageCalibrate
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiEngineHasDescriptors
 */

__int64 __fastcall MiAllocateAcceleratorDescriptor(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // r14d
  KIRQL v8; // al
  PVOID **v9; // rdi
  unsigned __int64 v10; // rbp
  PVOID *v12; // rsi
  __int64 v13; // r9
  PVOID PoolMm; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  bool v19; // zf

  *a4 = 0LL;
  v7 = 1;
  v8 = ExAcquireSpinLockExclusive(&dword_140C698E0);
  v9 = (PVOID **)qword_140C698C0;
  v10 = v8;
  if ( qword_140C698C0 != &qword_140C698C0 )
  {
    while ( 1 )
    {
      v12 = *v9;
      if ( *((_DWORD *)v9 + 6) == a2
        && (*((_DWORD *)v9 + 13) & 1) == 0
        && !byte_140C698D4
        && (!a1 || !(unsigned int)MiEngineHasDescriptors(a1, (__int64)v9)) )
      {
        break;
      }
      v9 = (PVOID **)v12;
      if ( v12 == &qword_140C698C0 )
      {
        goto LABEL_2;
      }
    }
    v13 = *((unsigned int *)v9 + 6);
    LODWORD(v13) = v13 | 0x80000000;
    PoolMm = ExAllocatePoolMm(64LL, (SIZE_T)(v9[4] + 4), 0x6C4F694Du, v13);
    if ( PoolMm )
    {
      ExFreePoolWithTag(PoolMm, 0);
    }
    v7 = 0;
  }
LABEL_2:
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C698E0);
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
      v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v19 = (v18 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  if ( !a1 || !v7 )
  {
    return 0LL;
  }
  *a4 = 0LL;
  return 1LL;
}
