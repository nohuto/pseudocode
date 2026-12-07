/*
 * XREFs of PipFindDependencyNodePath
 * Callers:
 *     IoTestDependency
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PipDependencyGraphDepthFirstSearch
 */

void __fastcall PipFindDependencyNodePath(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  int v5; // ebp
  unsigned __int64 v9; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  int v15[10]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v15[0] = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(&PiDependencyEdgeWriteLock);
  PipDependencyGraphDepthFirstSearch(a1, a2, v15, a4);
  KxReleaseSpinLock((volatile signed __int64 *)&PiDependencyEdgeWriteLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v9 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v9);
  if ( v15[0] )
  {
    LOBYTE(v5) = v15[0] != 1;
    ++v5;
  }
  *a3 = v5;
}
