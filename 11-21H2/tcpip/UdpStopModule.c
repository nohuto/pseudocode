/*
 * XREFs of UdpStopModule @ 0x1C0144740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 UdpStopModule()
{
  TcpngStartedModules &= ~2uLL;
  return RtlInvokeStopRoutines(&UdpStartStopRoutines, 10LL, &UdpStartedModules);
}
