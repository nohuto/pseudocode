/*
 * XREFs of TcpStopSendModule @ 0x1C0146670
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013DC88 (InetReleasePool.c)
 */

void **TcpStopSendModule()
{
  void **result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  result = InetReleasePool((void *)TcpSendRequestPool, 0x52536354u);
  TcpStartedModules &= ~0x400uLL;
  return result;
}
