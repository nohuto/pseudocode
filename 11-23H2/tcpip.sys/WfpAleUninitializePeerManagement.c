/*
 * XREFs of WfpAleUninitializePeerManagement
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpAleUninitializePeerTable
 */

__int64 WfpAleUninitializePeerManagement()
{
  PplDestroyLookasideList((char *)socketQueuePPLookasideList, 'UPlA');
  PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 'PSlA');
  WfpAleUninitializePeerTable();
  return NetioShutdownWorkQueue((__int64)&policyUpdateWorkQueue);
}
