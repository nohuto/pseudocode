/*
 * XREFs of TcpStopSynTcbModule @ 0x1C014EC20
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 */

void TcpStopSynTcbModule()
{
  PplDestroyLookasideList((char *)SynTcbPool, 0x54536354u);
  TcpStartedModules &= ~8uLL;
}
