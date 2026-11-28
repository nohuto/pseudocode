/*
 * XREFs of TcpStopReassemblyModule @ 0x1C01406D0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void TcpStopReassemblyModule()
{
  PplDestroyLookasideList((char *)ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
}
