/*
 * XREFs of CmpDereferenceKeyControlBlock
 * Callers:
 *     CmCreateKey
 *     CmEnumerateKey
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLoadDifferencingKey
 *     CmOpenKey
 *     CmpCleanupParseContext
 *     CmpDeleteKeyObject
 *     CmpDestroyVirtualStack
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpFreeSiloKeyLockEntry
 *     CmpGetSymbolicLinkTarget
 *     CmpGlobalUnlockKeyForWrite
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpLateUnloadHiveWorker
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpWalkOneLevel
 *     CmReleaseLoadKeyContext
 * Callees:
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoQueueLateUnloadWorker
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockKcbExclusive
 *     CmpUnlockHashEntry
 *     CmpUnlockKcb
 *     KeBugCheckEx
 */

void __fastcall CmpDereferenceKeyControlBlock(ULONG_PTR BugCheckParameter4)
{
  unsigned __int64 v2; // rax
  __int64 v3; // r9
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  bool v6; // cl
  unsigned int v7; // ebx
  _QWORD *v8; // rsi
  __int64 v9; // rax
  ULONG_PTR v10; // rbp
  __int64 v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v12 = 0LL;
  CmpInitializeDelayDerefContext(&v12);
  v2 = *(_QWORD *)BugCheckParameter4;
  v3 = *(_QWORD *)(BugCheckParameter4 + 32);
  if ( *(_QWORD *)BugCheckParameter4 <= 1uLL )
  {
LABEL_8:
    v7 = *(_DWORD *)(BugCheckParameter4 + 16);
    v8 = *(_QWORD **)(BugCheckParameter4 + 32);
    CmpLockHashEntryExclusiveByKcb(BugCheckParameter4);
    CmpLockKcbExclusive(BugCheckParameter4);
    v9 = *(_QWORD *)(BugCheckParameter4 + 192);
    v10 = 0LL;
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 24);
      if ( v11 )
      {
        v10 = *(_QWORD *)(v11 + 16);
        CmpUnlockKcb(BugCheckParameter4);
        CmpLockKcbExclusive(v10);
        CmpLockKcbExclusive(BugCheckParameter4);
      }
    }
    CmpDereferenceKeyControlBlockWithLock(BugCheckParameter4, (__int64)&v12, 0);
    CmpUnlockKcb(BugCheckParameter4);
    if ( v10 )
    {
      CmpUnlockKcb(v10);
    }
    CmpUnlockHashEntry(v8, v7);
    CmpDrainDelayDerefContext(&v12, 0);
  }
  else
  {
    while ( 1 )
    {
      v4 = v2 - 1;
      v5 = v2;
      v6 = v2 == 3 && (*(_DWORD *)(BugCheckParameter4 + 184) & 0x40000) != 0 && *(_BYTE *)(v3 + 2944) == 1;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter4, v4, v2);
      if ( v2 == v5 )
      {
        break;
      }
      if ( v2 <= 1 )
      {
        goto LABEL_8;
      }
    }
    if ( v2 < v4 )
    {
      KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter4, 0LL, 0LL);
    }
    if ( v6 )
    {
      CmpDoQueueLateUnloadWorker(v3);
    }
  }
}
