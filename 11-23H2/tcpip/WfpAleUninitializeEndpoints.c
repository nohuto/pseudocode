/*
 * XREFs of WfpAleUninitializeEndpoints @ 0x1C01641CC
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void WfpAleUninitializeEndpoints()
{
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
}
