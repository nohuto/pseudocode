/*
 * XREFs of CmpLockKcbShared
 * Callers:
 *     CmDumpKeyToFile
 *     CmEnumerateValueKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCloseKeyObject
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetSymbolicLinkTarget
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockTwoKcbsShared
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRefreshHive
 *     CmpWalkOneLevel
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRestoreKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpLockKcbShared(__int64 a1)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = KeAbPreAcquire(a1 + 48, 0LL, 0LL);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(a1 + 48, 0LL, v2, a1 + 48);
  }
  if ( v2 )
  {
    *(_BYTE *)(v2 + 18) = 1;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  return result;
}
