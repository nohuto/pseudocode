/*
 * XREFs of UdpStopOffloadModule @ 0x1C0087CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopOffloadModule()
{
  UdpStartedModules &= ~0x200uLL;
}
