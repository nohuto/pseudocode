/*
 * XREFs of TcpStopRcvWndModule @ 0x1C0087C60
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
