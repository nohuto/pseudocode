/*
 * XREFs of TcpStopSynTcbModule @ 0x1C013F1B0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void TcpStopSynTcbModule()
{
  PplDestroyLookasideList((char *)SynTcbPool, 0x54536354u);
  TcpStartedModules &= ~8uLL;
}
