/*
 * XREFs of IppStopInspectionModule @ 0x1C0151FBC
 * Callers:
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C014F770 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01D1058 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
