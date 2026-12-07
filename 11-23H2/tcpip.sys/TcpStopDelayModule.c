/*
 * XREFs of TcpStopDelayModule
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
