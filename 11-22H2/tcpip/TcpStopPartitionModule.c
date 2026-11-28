/*
 * XREFs of TcpStopPartitionModule @ 0x1C014E260
 * Callers:
 *     <none>
 * Callees:
 *     TcpPartitionsToAllocate @ 0x1C00C8460 (TcpPartitionsToAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCleanupPartitionModule @ 0x1C014D2D4 (TcpCleanupPartitionModule.c)
 */

void TcpStopPartitionModule()
{
  unsigned __int16 v0; // ax
  __int64 v1; // r8

  v0 = TcpPartitionsToAllocate();
  TcpCleanupPartitionModule(v0);
  TcpStartedModules &= ~0x200000uLL;
  if ( (byte_1C0221743 & 0x10) != 0 )
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STOPPED, v1, L"PartitionModule");
}
