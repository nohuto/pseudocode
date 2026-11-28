/*
 * XREFs of TcpStopSendModule @ 0x1C0147190
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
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
