/*
 * XREFs of UdpStopOffloadModule @ 0x1C008F050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopOffloadModule()
{
  UdpStartedModules &= ~0x200uLL;
}
