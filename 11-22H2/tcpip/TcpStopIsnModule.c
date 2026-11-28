/*
 * XREFs of TcpStopIsnModule @ 0x1C0087B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopIsnModule()
{
  TcpStartedModules &= ~0x200uLL;
}
