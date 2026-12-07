/*
 * XREFs of RtlpHpVaMgrCtxAlloc
 * Callers:
 *     RtlpHpAllocVA
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorFind
 */

__int64 __fastcall RtlpHpVaMgrCtxAlloc(__int64 a1, unsigned __int64 *a2, unsigned __int64 a3, unsigned int *a4)
{
  __int64 v4; // rax
  ULONG_PTR v9; // rdi
  LONG *v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf

  v4 = *a4;
  if ( (_DWORD)v4 == -1 )
  {
    v11 = (LONG *)(a1 + 2144);
    v12 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 2144));
    v9 = RtlpHpVaMgrCtxAllocatorFind(a1, (__int64)a4, 0, 0LL);
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v12 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v12);
  }
  else
  {
    v9 = a1 + 48 * (v4 + 45);
  }
  return RtlpHpVaMgrAlloc(v9, a2, a3);
}
