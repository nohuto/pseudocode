/*
 * XREFs of UdpStopReceiveModule @ 0x1C0159BC0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
 */

void **UdpStopReceiveModule()
{
  void **result; // rax

  result = InetReleasePool((void *)UdpMessageIndicationPool, 0x494D6455u);
  UdpStartedModules &= ~4uLL;
  return result;
}
