/*
 * XREFs of IppStartInspectionModule @ 0x1C00BC7AC
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x1C00BC844 (WfpPacketQueueInit.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01D1058 (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0271EF8 (WfpRegisterIfAddrChangeCallbacks.c)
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
    goto LABEL_6;
  }
  v0 = WfpRegisterIfAddrChangeCallbacks();
  if ( v0 )
  {
    v4 = "WfpRegisterIfAddrChangeCallbacks";
LABEL_6:
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
    if ( !v2 )
      return (unsigned int)v2;
LABEL_7:
    WfpUnregisterIfAddrChangeCallbacks();
    return (unsigned int)v2;
  }
  v2 = WfpPacketQueueInit();
  if ( v2 )
    goto LABEL_7;
  KeInitializeSpinLock(&gWfpAudit);
  gShimVerifierFlags = 0;
  MmIsVerifierEnabled(&gShimVerifierFlags);
  return (unsigned int)v2;
}
