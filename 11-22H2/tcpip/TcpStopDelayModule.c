/*
 * XREFs of TcpStopDelayModule @ 0x1C0153430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0222198, 0);
  TcpStartedModules &= ~0x8000uLL;
}
