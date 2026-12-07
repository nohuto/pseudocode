/*
 * XREFs of WfpAleInitializeTokenTable
 * Callers:
 *     WfpAleInitialize
 *     WfpAleInitializeIo
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializeTokenTable()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax
  __int64 v5; // rdi

  v0 = 0LL;
  if ( !_InterlockedExchange(&tokenTableInitialized, 1) )
  {
    v1 = NetioInitializeWorkQueue(
           (__int64)&tokenCleanupWorkQueue,
           (__int64)WfpAleTokenCleanupWorkQueueRoutine,
           0LL,
           (__int64)TcpipDeviceObject);
    if ( v1 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v2, "WfpAleInitializeSecurityTracking", v1);
      v5 = v4;
      if ( v4 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v4, "WfpAleInitializeTokenTable");
      }
      return v5;
    }
  }
  return v0;
}
