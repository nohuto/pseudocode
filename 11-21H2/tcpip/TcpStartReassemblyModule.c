/*
 * XREFs of TcpStartReassemblyModule @ 0x1C00B77F0
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartReassemblyModule()
{
  __int64 v0; // r8

  ReassemblyPool = (PVOID)PplCreateLookasideList(0, 0, 0x30uLL, 0x48526354u, 0, 0x48526354u);
  if ( ReassemblyPool )
  {
    TcpStartedModules |= 0x20000uLL;
    return 0LL;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"reassembly pool (TCP)");
    return 3221225495LL;
  }
}
