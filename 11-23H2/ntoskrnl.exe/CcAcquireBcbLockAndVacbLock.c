/*
 * XREFs of CcAcquireBcbLockAndVacbLock
 * Callers:
 *     CcDereferenceFileOffset
 *     CcExtendVacbArray
 *     CcReferenceFileOffset
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     ExAcquireFastMutex
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall CcAcquireBcbLockAndVacbLock(int a1, __int64 a2)
{
  if ( a1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 288));
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 104), 0);
}
