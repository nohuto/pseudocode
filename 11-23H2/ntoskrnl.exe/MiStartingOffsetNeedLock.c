/*
 * XREFs of MiStartingOffsetNeedLock
 * Callers:
 *     MiPfPrepareReadList
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiStartingOffset
 */

unsigned __int64 __fastcall MiStartingOffsetNeedLock(unsigned __int64 *a1, unsigned int a2)
{
  unsigned __int64 v2; // r8
  KIRQL v5; // bl
  LONG *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf

  v2 = *a1;
  if ( (*(_DWORD *)(*a1 + 56) & 0x20) != 0 || !*(_QWORD *)(v2 + 64) )
  {
    v5 = 17;
    v6 = (LONG *)(v2 + 72);
  }
  else
  {
    v6 = (LONG *)(v2 + 72);
    v5 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v2 + 72));
  }
  v7 = MiStartingOffset((__int64)a1, a1[1], a2);
  if ( v5 != 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v6);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v5 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (v5 + 1));
        v13 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v5);
  }
  return v7;
}
