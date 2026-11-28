/*
 * XREFs of UdpStopReceiveModule @ 0x1C0159000
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013DC88 (InetReleasePool.c)
 */

void **UdpStopReceiveModule()
{
  void **result; // rax

  result = InetReleasePool((void *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
  return result;
}
