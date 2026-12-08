/*
 * XREFs of CmpForceFlushWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpDoFlushAll
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 */

__int64 CmpForceFlushWorker()
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v2[3]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0LL;
  memset(v2, 0, sizeof(v2));
  CmpInitializeThreadInfo((__int64)&v1);
  if ( CmpAcquireShutdownRundown() )
  {
    CmpAttachToRegistryProcess((__int64)v2);
    CmpDoFlushAll(0);
    CmpDetachFromRegistryProcess((__int64 *)v2);
    CmpReleaseShutdownRundown();
  }
  _InterlockedExchange(&CmpForceFlushPending, 0);
  return CmCleanupThreadInfo((__int64 *)&v1);
}
