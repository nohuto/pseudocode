/*
 * XREFs of IppStartInspectionModule
 * Callers:
 *     NlStartup
 * Callees:
 *     WfpPacketQueueInit
 *     WfpRegisterIfAddrChangeCallbacks
 *     WfpReportSysErrorAsNtStatus
 *     WfpUnregisterIfAddrChangeCallbacks
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  const char *v4; // rdx

  v0 = NetioInitializeFlowsManager((__int64)&gFlowsMgr);
  if ( v0 )
  {
    v4 = "NetioInitializeFlowsManager";
LABEL_10:
    v2 = WfpReportSysErrorAsNtStatus(v1, v4, v0);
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
  {
    WfpUnregisterIfAddrChangeCallbacks();
  }
  return (unsigned int)v2;
}
