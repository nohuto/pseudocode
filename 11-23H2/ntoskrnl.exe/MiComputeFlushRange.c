/*
 * XREFs of MiComputeFlushRange
 * Callers:
 *     MmFlushSection
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiComputeDataFlushRange
 *     MiDoesControlAreaHaveUserWritableReferences
 */

__int64 __fastcall MiComputeFlushRange(__int64 *a1, unsigned __int64 *a2, __int64 a3, int a4, __int64 a5)
{
  KIRQL v9; // al
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  __int64 result; // rax
  LONG *v13; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  unsigned __int8 v19; // al
  struct _KPRCB *v20; // r9
  int v21; // eax
  _DWORD *v22; // r8

  while ( 1 )
  {
    v9 = ExAcquireSpinLockExclusive(&dword_140C65600);
    v10 = *a1;
    v11 = v9;
    if ( !*a1 )
    {
      v13 = &dword_140C65600;
      goto LABEL_8;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 72)) )
    {
      break;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v11 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        v18 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v11);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C65600);
  if ( (!a4 || (unsigned int)MiDoesControlAreaHaveUserWritableReferences(v10))
    && (*(_DWORD *)(v10 + 56) & 3) == 0
    && *(_QWORD *)(v10 + 32) )
  {
    return MiComputeDataFlushRange(v10, v11, a2, a3, 0, a5);
  }
  v13 = (LONG *)(v10 + 72);
LABEL_8:
  ExReleaseSpinLockExclusiveFromDpcLevel(v13);
  if ( (_DWORD)KiIrqlFlags )
  {
    v19 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v19 >= 2u )
    {
      v20 = KeGetCurrentPrcb();
      v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
      v22 = v20->SchedulerAssist;
      v18 = (v21 & v22[5]) == 0;
      v22[5] &= v21;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick(v20);
      }
    }
  }
  result = 0LL;
  __writecr8(v11);
  return result;
}
