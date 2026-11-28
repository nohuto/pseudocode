/*
 * XREFs of TcpStartSynTcbModule @ 0x1C00C6E70
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00C5D20 (PplCreateLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpStartSynTcbModule(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8

  SynTcbPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0xD0uLL, 0x54536354u, 0, 0x54536354u);
  if ( SynTcbPool )
  {
    TcpStartedModules |= 8uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"SYN-TCB pool (TCP)");
    return 3221225495LL;
  }
}
