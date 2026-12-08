/*
 * XREFs of PipCreateNewDependencyEdge
 * Callers:
 *     PipAddDependencyEdgeBetweenNodes
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PipAddRequestToEdge
 *     PipNotifyDependenciesChanged
 *     PipReferenceDependencyNode
 */

_QWORD *__fastcall PipCreateNewDependencyEdge(__int64 a1, __int64 a2, PCUNICODE_STRING *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'SpnP');
  v7 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 12) = 0;
    Pool2[8] = Pool2 + 7;
    Pool2[7] = Pool2 + 7;
    Pool2[5] = a1;
    Pool2[4] = a2;
    *((_BYTE *)Pool2 + 72) = 0;
    if ( PipAddRequestToEdge((__int64)Pool2, a3) )
    {
      PipReferenceDependencyNode(a1);
      PipReferenceDependencyNode(a2);
      v8 = KeAcquireSpinLockRaiseToDpc(&PiDependencyEdgeWriteLock);
      v9 = *(_QWORD **)(a2 + 40);
      v10 = v7 + 2;
      if ( *v9 != a2 + 32
        || (*v10 = a2 + 32,
            v7[3] = v9,
            *v9 = v10,
            *(_QWORD *)(a2 + 40) = v10,
            v11 = *(_QWORD **)(a1 + 24),
            *v11 != a1 + 16) )
      {
        __fastfail(3u);
      }
      *v7 = a1 + 16;
      v7[1] = v11;
      *v11 = v7;
      *(_QWORD *)(a1 + 24) = v7;
      KxReleaseSpinLock((volatile signed __int64 *)&PiDependencyEdgeWriteLock);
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
          v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
          v17 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v17 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v8);
      PipNotifyDependenciesChanged(a1, a2);
    }
    else
    {
      ExFreePoolWithTag(v7, 'SpnP');
      return 0LL;
    }
  }
  return v7;
}
