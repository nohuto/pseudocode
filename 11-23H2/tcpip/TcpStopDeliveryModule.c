/*
 * XREFs of TcpStopDeliveryModule @ 0x1C014C3E0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 */

void TcpStopDeliveryModule()
{
  InetReleasePool((void *)TcpReceiveRequestPool, 0x52526354u);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList((char *)TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
}
