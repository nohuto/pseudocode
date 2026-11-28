/*
 * XREFs of TcpStartInputModule @ 0x1C00C60C0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool @ 0x1C00C6318 (InetAcquirePool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // r8

  TcpInputPool = InetAcquirePool(24LL, 1850303316LL);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
