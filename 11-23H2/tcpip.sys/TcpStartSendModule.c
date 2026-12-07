/*
 * XREFs of TcpStartSendModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     InetReleasePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 TcpStartSendModule()
{
  __int64 v0; // r8
  __int64 v1; // r8
  __int64 v2; // r8

  TcpSendRequestPool = (__int64)InetAcquirePool(0x70u, 0x52536354u);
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
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v2,
          L"aggregate NetBufferList pool (TCP)");
      }
      NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
    }
    else if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"aggregate-NetBuffer pool (TCP)");
    }
    InetReleasePool((char *)TcpSendRequestPool, 0x52536354u);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"send-request pool (TCP)");
  }
  return 3221225495LL;
}
