/*
 * XREFs of TcpStopDctcpModule @ 0x1C008F030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDctcpModule()
{
  TcpStartedModules &= ~0x40000000uLL;
}
