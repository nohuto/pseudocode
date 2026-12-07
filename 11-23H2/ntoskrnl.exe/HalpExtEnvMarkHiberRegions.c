/*
 * XREFs of HalpExtEnvMarkHiberRegions
 * Callers:
 *     HaliLocateHiberRanges
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PoSetHiberRange
 */

void __fastcall HalpExtEnvMarkHiberRegions(PVOID MemoryMap)
{
  unsigned __int64 v2; // rdi
  __int64 j; // rbx
  __int64 *i; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&ExtEnvAllocationLock);
  if ( MemoryMap )
  {
    for ( i = (__int64 *)ExtEnvLockList; i != &ExtEnvLockList; i = (__int64 *)*i )
    {
      PoSetHiberRange(MemoryMap, 2u, i + 2, 8uLL, 'IlaH');
    }
  }
  else
  {
    for ( j = ExtEnvAllocationList; (__int64 *)j != &ExtEnvAllocationList; j = *(_QWORD *)j )
    {
      PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(j + 16), *(_QWORD *)(j + 40), 'IlaH');
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&ExtEnvAllocationLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
}
