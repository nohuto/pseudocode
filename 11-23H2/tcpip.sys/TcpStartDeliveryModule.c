/*
 * XREFs of TcpStartDeliveryModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     InetReleasePool
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 */

__int64 TcpStartDeliveryModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  __int64 v2; // r8

  TcpReceiveRequestPool = (__int64)InetAcquirePool(0x40u, 0x52526354u);
  if ( TcpReceiveRequestPool )
  {
    TcpDelayedDeliveryNblPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(0LL, 4032LL, 1313104724LL);
    if ( TcpDelayedDeliveryNblPool )
    {
      TcpDelayedDeliveryMdlPool = PplCreateLookasideList(
                                    (ALLOCATE_FUNCTION_EX *)TcpAllocateDelayedDeliveryBuffer,
                                    (FREE_FUNCTION_EX *)TcpFreeDelayedDeliveryBuffer,
                                    v1,
                                    0,
                                    0x1000uLL,
                                    0x4D446354u,
                                    0,
                                    'MDcT');
      if ( TcpDelayedDeliveryMdlPool )
      {
        TcpStartedModules |= 0x4000uLL;
        return 0LL;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v2,
          L"Delayed Delivery MDL pool (TCP)");
      }
      NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
    }
    else if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"Delayed Delivery NetBufferList pool (TCP)");
    }
    InetReleasePool((char *)TcpReceiveRequestPool, 0x52526354u);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"receive-request pool (TCP)");
  }
  return 3221225495LL;
}
