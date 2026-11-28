/*
 * XREFs of TcpStopReassemblyModule @ 0x1C01531B0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void TcpStopReassemblyModule()
{
  PplDestroyLookasideList((char *)ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
}
