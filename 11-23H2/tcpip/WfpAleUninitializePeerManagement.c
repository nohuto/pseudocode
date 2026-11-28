/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C01689A0
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     WfpAleUninitializePeerTable @ 0x1C01715CC (WfpAleUninitializePeerTable.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList((char *)socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
