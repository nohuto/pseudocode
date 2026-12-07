/*
 * XREFs of UdpStopOffloadModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void UdpStopOffloadModule()
{
  UdpStartedModules &= ~0x200uLL;
}
