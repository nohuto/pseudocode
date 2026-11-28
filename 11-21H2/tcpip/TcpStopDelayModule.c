/*
 * XREFs of TcpStopDelayModule @ 0x1C013BF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopDelayModule()
{
  ExFreePoolWithTag(qword_1C0219AC8, 0);
  TcpStartedModules &= ~0x8000uLL;
}
