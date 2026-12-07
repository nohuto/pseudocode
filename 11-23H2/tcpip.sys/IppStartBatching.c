/*
 * XREFs of IppStartBatching
 * Callers:
 *     IPsecInitializeBatchingIfNeeded
 *     NlStartup
 * Callees:
 *     IppRegQueryDwordValue
 *     IppStopBatching
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartBatching(unsigned int a1)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ecx
  int OpaquePerProcessorContext; // ebx
  ULONG MaximumProcessorCount; // ebx
  PVOID Pool2; // rdi
  __int64 v8; // r8
  __int64 v9; // r8
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0;
  if ( IppBatchPerProcState )
  {
    return 0;
  }
  v2 = IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"IpMaxBatchSize",
         &v10);
  v3 = v10;
  if ( v2 < 0 )
  {
    v3 = a1;
  }
  if ( v3 )
  {
    if ( v3 >= 0x40 )
    {
      v3 = 64;
    }
    v10 = v3;
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount, 'abPI');
    if ( Pool2 )
    {
      OpaquePerProcessorContext = NetioAllocateOpaquePerProcessorContext(
                                    (__int64)Pool2,
                                    96LL,
                                    1633833033LL,
                                    MaximumProcessorCount,
                                    (__int64)IppInitializePerProcBatchState,
                                    0LL,
                                    (__int64)&v10);
      if ( OpaquePerProcessorContext >= 0 )
      {
        IppMaxBatchSize = v10;
        IppBatchPerProcState = Pool2;
        return (unsigned int)OpaquePerProcessorContext;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"batch per proc state (IPNG)");
      }
    }
    else
    {
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v8,
          L"batch proc state (IPNG)");
      }
      OpaquePerProcessorContext = -1073741670;
    }
    IppStopBatching(Pool2);
  }
  else
  {
    return 0;
  }
  return (unsigned int)OpaquePerProcessorContext;
}
