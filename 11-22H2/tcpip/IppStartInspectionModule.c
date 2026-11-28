/*
 * XREFs of IppStartInspectionModule @ 0x1C00C6F4C
 * Callers:
 *     NlStartup @ 0x1C027C9EC (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x1C00C6FD0 (WfpPacketQueueInit.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01D9948 (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C027D000 (WfpRegisterIfAddrChangeCallbacks.c)
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  const char *v4; // rdx

  v0 = NetioInitializeFlowsManager(&gFlowsMgr);
  if ( v0 )
  {
    v4 = "NetioInitializeFlowsManager";
LABEL_10:
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
    goto LABEL_6;
  }
  v0 = WfpRegisterIfAddrChangeCallbacks();
  if ( v0 )
  {
    v4 = "WfpRegisterIfAddrChangeCallbacks";
    goto LABEL_10;
  }
  v2 = WfpPacketQueueInit();
  if ( !v2 )
  {
    KeInitializeSpinLock(&gWfpAudit);
    gShimVerifierFlags = 0;
    MmIsVerifierEnabled(&gShimVerifierFlags);
    return (unsigned int)v2;
  }
LABEL_6:
  if ( v2 )
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v2;
}
