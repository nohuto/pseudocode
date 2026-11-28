/*
 * XREFs of TcpStopRcvWndModule @ 0x1C008EF40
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
