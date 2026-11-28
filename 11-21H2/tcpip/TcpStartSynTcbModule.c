/*
 * XREFs of TcpStartSynTcbModule @ 0x1C00B7790
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartSynTcbModule()
{
  __int64 v0; // r8

  SynTcbPool = (PVOID)PplCreateLookasideList(0, 0, 0xD0uLL, 0x54536354u, 0, 0x54536354u);
  if ( SynTcbPool )
  {
    TcpStartedModules |= 8uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"SYN-TCB pool (TCP)");
    return 3221225495LL;
  }
}
