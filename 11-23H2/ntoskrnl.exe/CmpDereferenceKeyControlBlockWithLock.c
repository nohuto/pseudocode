/*
 * XREFs of CmpDereferenceKeyControlBlockWithLock
 * Callers:
 *     CmpCleanupDiscardReplacePost
 *     CmpCommitDiscardReplacePost
 *     CmpDereferenceKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpLightWeightCommitRenameKeyUoW
 *     CmpLightWeightPrepareRenameKeyUoW
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpTransMgrFreeVolatileData
 *     CmpUnfreezeHive
 *     CmRenameKey
 * Callees:
 *     CmpAddToDelayedClose
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDeleteHive
 *     CmpDoQueueLateUnloadWorker
 *     CmpFreeKeyControlBlock
 */

void __fastcall CmpDereferenceKeyControlBlockWithLock(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  __int64 v5; // rcx
  signed __int64 v6; // rax
  int v7; // r9d
  bool v8; // dl
  bool v9; // r8
  __int64 v10; // rdi
  struct _KTHREAD *CurrentThread; // rax

  v5 = *(_QWORD *)(BugCheckParameter2 + 32);
  v6 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter2);
  if ( v6 == 2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v5 + 2944) == 1 )
    {
      CmpDoQueueLateUnloadWorker(v5);
    }
  }
  else if ( !v6 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 )
    {
      v10 = *(_QWORD *)(BugCheckParameter2 + 32);
      CmpCleanUpKcbCacheWithLock(BugCheckParameter2, a2);
      CurrentThread = KeGetCurrentThread();
      *(_DWORD *)(v10 + 160) |= 0x80u;
      *(_QWORD *)(v10 + 4176) = CurrentThread;
      *(_DWORD *)(v10 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 4236), 1u) & 0x7F) + 4240) = 31;
      if ( (*(_DWORD *)(v10 + 160) & 0x20) == 0
        && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 4232), 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive((_QWORD *)v10);
      }
    }
    else
    {
      v7 = *(_DWORD *)(BugCheckParameter2 + 8);
      v8 = 0;
      if ( (v7 & 0x20000) == 0 )
      {
        v8 = a3 == 0;
      }
      v9 = 0;
      if ( (v7 & 0x20) == 0 )
      {
        v9 = v8;
      }
      if ( CmpHoldLazyFlush
        && (*(_WORD *)(BugCheckParameter2 + 186) & 0x10) == 0
        && (*(_BYTE *)(BugCheckParameter2 + 8) & 8) == 0
        || !v9 )
      {
        CmpCleanUpKcbCacheWithLock(BugCheckParameter2, a2);
        if ( *(struct _KTHREAD **)(BugCheckParameter2 + 56) != KeGetCurrentThread()
          && (*(_DWORD *)(BugCheckParameter2 + 8) & 0x80000) != 0 )
        {
          CmpFreeKeyControlBlock(BugCheckParameter2);
        }
      }
      else
      {
        CmpAddToDelayedClose(BugCheckParameter2);
      }
    }
  }
}
