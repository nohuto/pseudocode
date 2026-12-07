/*
 * XREFs of PnpQueuePendingSurpriseRemoval
 * Callers:
 *     PiEventRemovalPostSurpriseRemove
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopAllocateRelationList
 *     IopCheckIfMergeRequired
 *     IopEnumerateRelations
 *     IopFreeRelationList
 *     IopIsDescendantNode
 *     IopMergeRelationLists
 *     KeLeaveCriticalRegionThread
 *     PnpAcquireDependencyRelationsLock
 *     PnpAllocateCriticalMemory
 *     PpDevNodeUnlockTree
 */

_QWORD *__fastcall PnpQueuePendingSurpriseRemoval(unsigned int **a1, int ***a2, int a3, int a4)
{
  int **v4; // rbp
  unsigned int ***CriticalMemory; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int **v10; // rsi
  PVOID *v11; // r14
  unsigned int **v12; // rax
  char v13; // r9
  __int64 v14; // r11
  __int64 v15; // r11
  unsigned int ***v17; // rdi
  int **RelationList; // rax
  unsigned int **v19; // rcx
  unsigned int ****v20; // rax
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  v4 = *a2;
  v22 = 0LL;
  v21 = 0LL;
  CriticalMemory = 0LL;
  CurrentThread = KeGetCurrentThread();
  *a2 = 0LL;
  v10 = v4;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  PnpAcquireDependencyRelationsLock(1);
  v11 = (PVOID *)IopPendingSurpriseRemovals;
  while ( v11 != &IopPendingSurpriseRemovals )
  {
    v17 = (unsigned int ***)v11;
    v11 = (PVOID *)*v11;
    if ( v17[7] == a1 )
    {
      CriticalMemory = v17;
      v10 = (int **)v17[8];
      break;
    }
    if ( IopCheckIfMergeRequired(v17[8], v10) )
    {
      if ( v10 == v4 )
      {
        CriticalMemory = v17;
        RelationList = (int **)IopAllocateRelationList(3);
        v10 = RelationList;
        if ( !RelationList )
        {
          v10 = v4;
          break;
        }
        IopMergeRelationLists(RelationList, (__int64)v4, 0);
      }
      IopMergeRelationLists(v10, (__int64)v17[8], 1);
      IopFreeRelationList(v17[8]);
      if ( CriticalMemory == v17 )
      {
        CriticalMemory[8] = 0LL;
      }
      else
      {
        v19 = *v17;
        if ( (*v17)[1] != (unsigned int *)v17 )
        {
          goto LABEL_28;
        }
        v20 = (unsigned int ****)v17[1];
        if ( *v20 != v17 )
        {
          goto LABEL_28;
        }
        *v20 = (unsigned int ***)v19;
        v19[1] = (unsigned int *)v20;
        ExFreePoolWithTag(v17, 0);
      }
    }
  }
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
  if ( v4 == v10 )
  {
    CriticalMemory = (unsigned int ***)PnpAllocateCriticalMemory(3, POOL_FLAG_NON_PAGED, 0x70uLL, 0x54706E50u);
    v12 = (unsigned int **)qword_140C5CB38;
    if ( *(PVOID **)qword_140C5CB38 != &IopPendingSurpriseRemovals )
    {
LABEL_28:
      __fastfail(3u);
    }
    *CriticalMemory = (unsigned int **)&IopPendingSurpriseRemovals;
    CriticalMemory[1] = v12;
    *v12 = (unsigned int *)CriticalMemory;
    qword_140C5CB38 = (__int64)CriticalMemory;
  }
  else
  {
    IopFreeRelationList(v4);
  }
  while ( IopEnumerateRelations((unsigned int **)v10, (int *)&v21, &v22, 0LL, 0LL) )
  {
    if ( v22 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL);
    }
    else
    {
      v14 = 0LL;
    }
    if ( (*(_BYTE *)(v14 + 648) & 1) != 0 && IopIsDescendantNode(v10, v22) )
    {
      *(_QWORD *)(v15 + 648) &= ~1uLL;
      --*(_DWORD *)(*(_QWORD *)(v15 + 648) + 656LL);
    }
  }
  CriticalMemory[7] = a1;
  *((_DWORD *)CriticalMemory + 21) = a3;
  *((_BYTE *)CriticalMemory + 88) = v13;
  CriticalMemory[8] = (unsigned int **)v10;
  *((_DWORD *)CriticalMemory + 27) = a4;
  *((_BYTE *)CriticalMemory + 104) = v13;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
