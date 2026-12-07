/*
 * XREFs of MiIncreaseCommitLimits
 * Callers:
 *     MiCreatePagingFile
 *     MiExtendPagingFiles
 *     MiFreePartitionPhysicalPages
 *     MiInitializeCommitment
 *     MiInsertPageFileInList
 *     MiInsertPartitionPages
 *     MiMapNewPfns
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiComputeCommitThresholds
 *     MiRestockOverCommit
 *     MiUpdatePageFileList
 */

__int64 __fastcall MiIncreaseCommitLimits(__int64 a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v8; // ebp
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v16; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // edx
  bool v21; // zf
  _KLOCK_QUEUE_HANDLE v22; // [rsp+20h] [rbp-28h] BYREF

  memset(&v22, 0, sizeof(v22));
  v8 = 1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16424), &v22);
  v12 = *(_QWORD *)(a1 + 16392);
  if ( v12 + a3 < v12 )
  {
    v8 = 0;
  }
  else
  {
    if ( a2 )
    {
      if ( a4 )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17576), a2);
      }
      else if ( *(_QWORD *)(a1 + 16440) )
      {
        v16 = MiRestockOverCommit(a1, a2);
        if ( a2 != v16 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17576), a2 - v16);
        }
      }
      *(_QWORD *)(a1 + 17816) += a2;
    }
    if ( a3 )
    {
      *(_QWORD *)(a1 + 16392) += a3;
    }
    MiComputeCommitThresholds((_QWORD *)a1, v12, v10, v11);
    if ( a5 )
    {
      MiUpdatePageFileList(a5, 1);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 17576), 2uLL);
      v13 = *(unsigned int *)(a1 + 17048);
      *(_QWORD *)(a1 + 8 * v13 + 17056) = a5;
      *(_DWORD *)(a1 + 17048) = v13 + 1;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&v22, v12, v10, v11);
  OldIrql = v22.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v22.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (v22.OldIrql + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v8;
}
