/*
 * XREFs of TcpStopDelayModule @ 0x1C0153BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0223158, 0);
  TcpStartedModules &= ~0x8000uLL;
}
