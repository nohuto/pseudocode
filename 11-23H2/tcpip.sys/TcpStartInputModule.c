/*
 * XREFs of TcpStartInputModule
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquirePool
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // r8

  TcpInputPool = (__int64)InetAcquirePool(0x18u, 0x6E496354u);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"input-queue pool (TCP)");
    }
    return 3221225495LL;
  }
}
