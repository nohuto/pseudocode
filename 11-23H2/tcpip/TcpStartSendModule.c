/*
 * XREFs of TcpStartSendModule @ 0x1C00C6AE0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool @ 0x1C00C6C48 (InetAcquirePool.c)
 *     InetReleasePool @ 0x1C013E7A8 (InetReleasePool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  __int64 v2; // r8

  TcpSendRequestPool = InetAcquirePool(112LL, 1381196628LL);
  if ( TcpSendRequestPool )
  {
    TcpSendNetBufferPool = NetioAllocateNetBufferMdlAndDataPool(260LL, 1649300308LL);
    if ( TcpSendNetBufferPool )
    {
      TcpSendNetBufferListPool = NetioAllocateNetBufferListNetBufferMdlAndDataPool(24LL, 260LL, 1818381908LL);
      if ( TcpSendNetBufferListPool )
      {
        TcpStartedModules |= 0x400uLL;
        return 0LL;
      }
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v2,
          L"aggregate NetBufferList pool (TCP)");
      NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    }
    else if ( byte_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"aggregate-NetBuffer pool (TCP)");
    }
    InetReleasePool(TcpSendRequestPool, 1381196628LL);
  }
  else if ( byte_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"send-request pool (TCP)");
  }
  return 3221225495LL;
}
