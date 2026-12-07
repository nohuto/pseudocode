/*
 * XREFs of MiUnlockFlushMdl
 * Callers:
 *     MiFlushSectionInternal
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiBuildWakeList
 *     MiReleaseControlAreaWaiters
 *     MiRetardMdl
 *     MiUnlockMdlWritePages
 *     MmUnmapLockedPages
 */

void __fastcall MiUnlockFlushMdl(PMDL MemoryDescriptorList, __int64 a2, int *a3)
{
  LONG *v6; // rsi
  KIRQL v7; // al
  unsigned __int64 v8; // rbx
  __int64 *v9; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf

  if ( _bittest16(&MemoryDescriptorList->MdlFlags, 9u) )
  {
    MiRetardMdl((__int64)MemoryDescriptorList);
  }
  if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    MmUnmapLockedPages(MemoryDescriptorList->MappedSystemVa, MemoryDescriptorList);
  }
  MiUnlockMdlWritePages(MemoryDescriptorList, a3);
  v6 = (LONG *)(a2 + 72);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  --*(_DWORD *)(a2 + 76);
  v8 = v7;
  v9 = MiBuildWakeList(a2, 8);
  if ( (_BYTE)v8 != 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v6);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v8 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v8);
  }
  if ( v9 )
  {
    MiReleaseControlAreaWaiters(v9);
  }
}
