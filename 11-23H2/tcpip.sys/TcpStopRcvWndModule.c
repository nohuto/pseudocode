/*
 * XREFs of TcpStopRcvWndModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopRcvWndModule()
{
  TcpRcvBufTuningAllowed = 0;
  TcpStartedModules &= ~0x800000uLL;
}
