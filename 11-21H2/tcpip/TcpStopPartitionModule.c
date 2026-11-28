/*
 * XREFs of TcpStopPartitionModule @ 0x1C013EBA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionsToAllocate @ 0x1C00BA3E0 (TcpPartitionsToAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCleanupPartitionModule @ 0x1C013DC08 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  unsigned __int16 v0; // ax
  __int64 v1; // r8

  v0 = TcpPartitionsToAllocate();
  TcpCleanupPartitionModule(v0);
  TcpStartedModules &= ~0x200000uLL;
  if ( (byte_1C0219083 & 0x10) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v1, L"PartitionModule");
}
