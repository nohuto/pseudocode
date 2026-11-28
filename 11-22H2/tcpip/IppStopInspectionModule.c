/*
 * XREFs of IppStopInspectionModule @ 0x1C0160F8C
 * Callers:
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C015E4A4 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01D9948 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
