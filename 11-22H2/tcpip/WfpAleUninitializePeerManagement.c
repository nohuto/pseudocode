/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C0167D30
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0162FBC (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     WfpAleUninitializePeerTable @ 0x1C017095C (WfpAleUninitializePeerTable.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList((char *)socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
