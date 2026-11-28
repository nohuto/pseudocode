/*
 * XREFs of IppStopInspectionModule @ 0x1C0161BFC
 * Callers:
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C015F064 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01DA998 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
