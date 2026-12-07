/*
 * XREFs of CcReferenceSharedCacheMapFileObject
 * Callers:
 *     CcGetDirtyPagesHelper
 *     CcIsFatalWriteError
 *     CcPerfLogFlushCache
 *     CcPerfLogFlushSection
 *     CcPerfLogWorkItemEnqueue
 *     CcPurgeAndClearCacheSection
 *     CcUnmapAndPurge
 *     CcUnmapVacb
 *     CcUnpinRepinnedBcb
 *     CcWriteBehindPostProcess
 * Callees:
 *     CcSlowReferenceSharedCacheMapFileObject
 *     ObFastReferenceObject
 */

void *__fastcall CcReferenceSharedCacheMapFileObject(__int64 a1)
{
  void *result; // rax

  result = (void *)ObFastReferenceObject((signed __int64 *)(a1 + 96), 1666409283LL);
  if ( !result )
  {
    return CcSlowReferenceSharedCacheMapFileObject(a1);
  }
  return result;
}
