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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int128 v4; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  memset(v5, 0, sizeof(v5));
  CmpInitializeThreadInfo((__int64)&v4);
  if ( (unsigned __int8)CmpAcquireShutdownRundown(v1, v0, v2) )
  {
    CmpAttachToRegistryProcess((__int64)v5);
    CmpDoFlushAll(0);
    CmpDetachFromRegistryProcess((__int64 *)v5);
    CmpReleaseShutdownRundown();
  }
  _InterlockedExchange(&CmpForceFlushPending, 0);
  return CmCleanupThreadInfo((__int64 *)&v4);
}
