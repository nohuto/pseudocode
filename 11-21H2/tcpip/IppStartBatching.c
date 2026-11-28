/*
 * XREFs of IppStartBatching @ 0x1C00C5B40
 * Callers:
 *     IPsecInitializeBatchingIfNeeded @ 0x1C0198DC4 (IPsecInitializeBatchingIfNeeded.c)
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppStopBatching @ 0x1C0183BE0 (IppStopBatching.c)
 *     IppRegQueryDwordValue @ 0x1C023E41C (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  int DwordValue; // eax
  unsigned int v3; // ecx
  int v4; // ebx
  ULONG MaximumProcessorCount; // ebx
  void *Pool2; // rdi
  __int64 v8; // r8
  __int64 v9; // r8
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  if ( IppBatchPerProcState )
    return 0;
  DwordValue = IppRegQueryDwordValue(
                 L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                 L"IpMaxBatchSize");
  v3 = v10;
  if ( DwordValue < 0 )
    v3 = a1;
  if ( v3 )
  {
    if ( v3 >= 0x40 )
      v3 = 64;
    v10 = v3;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    Pool2 = (void *)ExAllocatePool2(64LL, 8 * MaximumProcessorCount, 1633833033LL);
    if ( Pool2 )
    {
      v4 = NetioAllocateOpaquePerProcessorContext(
             Pool2,
             96LL,
             1633833033LL,
             MaximumProcessorCount,
             IppInitializePerProcBatchState,
             0LL,
             &v10);
      if ( v4 >= 0 )
      {
        IppMaxBatchSize = v10;
        IppBatchPerProcState = Pool2;
        return (unsigned int)v4;
      }
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"batch per proc state (IPNG)");
    }
    else
    {
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"batch proc state (IPNG)");
      v4 = -1073741670;
    }
    IppStopBatching(Pool2);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v4;
}
