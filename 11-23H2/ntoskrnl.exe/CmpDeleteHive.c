/*
 * XREFs of CmpDeleteHive
 * Callers:
 *     CmLoadAppKey
 *     CmpBlockHiveWrites
 *     CmpBlockTwoHiveWrites
 *     CmpDeleteKeyObject
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDestroyHive
 *     CmpDoParseKey
 *     CmpGetNextHive
 *     CmpLateUnloadHiveWorker
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpUnblockHiveWrites
 *     CmpUnblockTwoHiveWrites
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpWalkOneLevel
 * Callees:
 *     CmpDeleteKcbCache
 *     CmpReleaseGlobalQuota
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     HvFreeDirtyData
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CmpDeleteHive(_QWORD *P)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  signed __int8 v4; // cf
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  signed __int64 v8; // rdx
  ULONG_PTR v9; // rtt
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  v1 = P + 201;
  if ( (_QWORD *)*v1 != v1 )
  {
    v3 = KeAbPreAcquire(&CmpHiveListHeadLock, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&CmpHiveListHeadLock, 0LL);
    v5 = v3;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&CmpHiveListHeadLock, v3, &CmpHiveListHeadLock);
    }
    if ( v5 )
    {
      *(_BYTE *)(v5 + 18) = 1;
    }
    v6 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v7 = (_QWORD *)v1[1], (_QWORD *)*v7 != v1) )
    {
      __fastfail(3u);
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    _m_prefetchw(&CmpHiveListHeadLock);
    v8 = CmpHiveListHeadLock - 16;
    if ( (CmpHiveListHeadLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v8 = 0LL;
    }
    if ( (CmpHiveListHeadLock & 2) != 0
      || (v9 = CmpHiveListHeadLock,
          v9 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpHiveListHeadLock, v8, CmpHiveListHeadLock)) )
    {
      ExfReleasePushLock(&CmpHiveListHeadLock);
    }
    KeAbPostRelease((ULONG_PTR)&CmpHiveListHeadLock);
  }
  *(_DWORD *)P = -1160724768;
  HvFreeDirtyData((__int64)P);
  CmpDeleteKcbCache((__int64)P);
  v10 = (void *)P[231];
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'bNMC');
  }
  v11 = (void *)P[233];
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  v12 = (void *)P[602];
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  CmpReleaseGlobalQuota(0x12D8u);
  ExFreePoolWithTag(P, 0);
}
