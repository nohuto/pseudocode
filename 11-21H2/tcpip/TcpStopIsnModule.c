/*
 * XREFs of TcpStopIsnModule @ 0x1C008EF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopIsnModule()
{
  TcpStartedModules &= ~0x200uLL;
}
