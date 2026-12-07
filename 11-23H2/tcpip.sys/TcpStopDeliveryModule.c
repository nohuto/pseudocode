/*
 * XREFs of TcpStopDeliveryModule
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePool
 *     PplDestroyLookasideList
 */

void TcpStopDeliveryModule()
{
  InetReleasePool((char *)TcpReceiveRequestPool, 0x52526354u);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList((char *)TcpDelayedDeliveryMdlPool, 'MDcT');
  TcpStartedModules &= ~0x4000uLL;
}
