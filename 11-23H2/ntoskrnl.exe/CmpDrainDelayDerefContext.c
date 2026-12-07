/*
 * XREFs of CmpDrainDelayDerefContext
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmKeyBodyReplicateToVirtual
 *     CmpCleanUpKCBCacheTable
 *     CmpCloneHwProfile
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpLightWeightPrepareRenameKeyUoW
 *     CmpLinkHiveToMaster
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPerformUnloadKey
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmpUnfreezeHive
 *     CmQueryKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSetValueKey
 * Callees:
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbExclusive
 *     CmpUnlockHashEntry
 *     CmpUnlockKcb
 */

void __fastcall CmpDrainDelayDerefContext(_QWORD *a1, char a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  ULONG_PTR v6; // rbp
  _QWORD *v7; // r14
  unsigned int v8; // ebx
  __int64 v9; // rax
  ULONG_PTR v10; // r15
  __int64 v11; // rcx

  if ( (_QWORD *)*a1 != a1 )
  {
    while ( 1 )
    {
      v4 = (_QWORD *)*a1;
      if ( (_QWORD *)*a1 == a1 )
      {
        break;
      }
      if ( (_QWORD *)v4[1] != a1 || (v5 = *v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      {
        __fastfail(3u);
      }
      *a1 = v5;
      v6 = (ULONG_PTR)(v4 - 28);
      *(_QWORD *)(v5 + 8) = a1;
      *((_BYTE *)v4 - 160) &= ~1u;
      v7 = (_QWORD *)*(v4 - 24);
      v4[1] = v4;
      *v4 = v4;
      v8 = *((_DWORD *)v4 - 52);
      CmpLockHashEntryExclusiveByKcb((ULONG_PTR)(v4 - 28));
      CmpLockKcbExclusive(v6);
      v9 = *(_QWORD *)(v6 + 192);
      v10 = 0LL;
      if ( v9 )
      {
        v11 = *(_QWORD *)(v9 + 24);
        if ( v11 )
        {
          v10 = *(_QWORD *)(v11 + 16);
          CmpUnlockKcb(v6);
          CmpLockKcbExclusive(v10);
          CmpLockKcbExclusive(v6);
        }
      }
      CmpDereferenceKeyControlBlockWithLock(v6, (__int64)a1, a2);
      CmpUnlockKcb(v6);
      if ( v10 )
      {
        CmpUnlockKcb(v10);
      }
      CmpUnlockHashEntry(v7, v8);
    }
  }
}
