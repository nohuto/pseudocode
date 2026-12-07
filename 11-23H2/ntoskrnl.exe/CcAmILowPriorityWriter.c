/*
 * XREFs of CcAmILowPriorityWriter
 * Callers:
 *     CcFlushCacheAcquireRange
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

bool __fastcall CcAmILowPriorityWriter(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // si

  v1 = *(_QWORD *)(a1 + 536);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1 + 1280), 0);
  v2 = *(_QWORD *)(v1 + 1256) == (_QWORD)KeGetCurrentThread();
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 1280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 1280));
  }
  KeAbPostRelease(v1 + 1280);
  return v2;
}
