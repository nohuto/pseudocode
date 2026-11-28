/*
 * XREFs of TcpStopDeliveryModule @ 0x1C013B2A0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 */

void TcpStopDeliveryModule()
{
  InetReleasePool((void *)TcpReceiveRequestPool, 0x52526354u);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList((char *)TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
}
