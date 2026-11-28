/*
 * XREFs of WfpAleInitializeTokenTable @ 0x1C00C2A5C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 *     WfpAleInitializeIo @ 0x1C00C297C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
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
    v1 = NetioInitializeWorkQueue(&tokenCleanupWorkQueue, WfpAleTokenCleanupWorkQueueRoutine, 0LL, TcpipDeviceObject);
    if ( v1 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
      v5 = v4;
      if ( v4 )
      {
        _InterlockedExchange(&tokenTableInitialized, 0);
        WfpReportError(v4, (int)"WfpAleInitializeTokenTable");
      }
      return v5;
    }
  }
  return v0;
}
