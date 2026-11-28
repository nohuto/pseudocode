/*
 * XREFs of TcpStopDctcpModule @ 0x1C0088640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDctcpModule()
{
  TcpStartedModules &= ~0x40000000uLL;
}
