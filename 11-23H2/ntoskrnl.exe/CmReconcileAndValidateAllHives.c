/*
 * XREFs of CmReconcileAndValidateAllHives
 * Callers:
 *     NtSetSystemInformation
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

__int64 CmReconcileAndValidateAllHives()
{
  __int128 v1; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v2[3]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0LL;
  memset(v2, 0, sizeof(v2));
  CmpInitializeThreadInfo((__int64)&v1);
  if ( CmpAcquireShutdownRundown() )
  {
    CmpAttachToRegistryProcess((__int64)v2);
    CmpDoFlushAll(0xCu);
    CmpDetachFromRegistryProcess((__int64 *)v2);
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v1);
  return 0LL;
}
