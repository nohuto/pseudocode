/*
 * XREFs of UdpStopReceiveModule @ 0x1C0146AD0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 */

void **UdpStopReceiveModule()
{
  void **result; // rax

  result = InetReleasePool((void *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
  return result;
}
