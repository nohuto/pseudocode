/*
 * XREFs of TcpStartDelayModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 TcpStartDelayModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  qword_1C0223158 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)MaximumProcessorCount << 6, 'QDcT');
  if ( qword_1C0223158 )
  {
    TcpStartedModules |= 0x8000uLL;
    return 0LL;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"delay-queues (TCP)");
    }
    return 3221225495LL;
  }
}
