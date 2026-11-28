/*
 * XREFs of WfpAleUninitializePeerManagement @ 0x1C01596BC
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0153F7C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     WfpAleUninitializePeerTable @ 0x1C01625FC (WfpAleUninitializePeerTable.c)
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList((char *)socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue(&policyUpdateWorkQueue);
}
