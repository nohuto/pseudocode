/*
 * XREFs of UdpStartReceiveModule @ 0x1C00C6B70
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool @ 0x1C00C6C48 (InetAcquirePool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 UdpStartReceiveModule()
{
  __int64 v0; // r8

  UdpMessageIndicationPool = InetAcquirePool(232LL, 1229808725LL);
  if ( UdpMessageIndicationPool )
  {
    UdpStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication module (UDP)");
    return 3221225495LL;
  }
}
