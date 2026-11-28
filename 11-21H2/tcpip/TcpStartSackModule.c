/*
 * XREFs of TcpStartSackModule @ 0x1C00B7850
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool @ 0x1C00B7BB8 (InetAcquirePool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartSackModule()
{
  __int64 v0; // r8

  TcpSackPool = InetAcquirePool(24LL, 1632854868LL);
  if ( TcpSackPool )
  {
    TcpStartedModules |= 0x10000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"SACK-block pool (TCP)");
    return 3221225495LL;
  }
}
