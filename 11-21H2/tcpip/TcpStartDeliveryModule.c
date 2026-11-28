/*
 * XREFs of TcpStartDeliveryModule @ 0x1C00B76E0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool @ 0x1C00B7BB8 (InetAcquirePool.c)
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 *     InetReleasePool @ 0x1C012A248 (InetReleasePool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  __int64 v2; // r8

  TcpReceiveRequestPool = InetAcquirePool(64LL, 1381131092LL);
  if ( TcpReceiveRequestPool )
  {
    TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
    if ( TcpDelayedDeliveryNblPool )
    {
      TcpDelayedDeliveryMdlPool = (PVOID)PplCreateLookasideList(
                                           (int)TcpAllocateDelayedDeliveryBuffer,
                                           (int)TcpFreeDelayedDeliveryBuffer,
                                           0x1000uLL,
                                           0x4D446354u,
                                           0,
                                           0x4D446354u);
      if ( TcpDelayedDeliveryMdlPool )
      {
        TcpStartedModules |= 0x4000uLL;
        return 0LL;
      }
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v2,
          L"Delayed Delivery MDL pool (TCP)");
      NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"Delayed Delivery NetBufferList pool (TCP)");
    }
    InetReleasePool(TcpReceiveRequestPool, 1381131092LL);
  }
  else if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"receive-request pool (TCP)");
  }
  return 3221225495LL;
}
