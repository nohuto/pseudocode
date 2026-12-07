/*
 * XREFs of IppStartControlPoolManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     PplDestroyLookasideList
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // ebx
  SIZE_T v1; // rdi
  __int64 v2; // r8
  __int64 v3; // r8
  _QWORD *Pool2; // rax
  __int64 v5; // r8
  _QWORD *v6; // r9
  __int64 v7; // r10
  _QWORD *v8; // rax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 8 * MaximumProcessorCount;
  qword_1C0223178 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'qrPI');
  if ( !qword_1C0223178 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"per-processor receive state (IPNG)");
    }
    return 3221225626LL;
  }
  qword_1C0223180 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v1, 'vpPI');
  if ( qword_1C0223180 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 112 * MaximumProcessorCount, 'gnpI');
    ForwardInjectionPerProcessorState = Pool2;
    if ( Pool2 )
    {
      if ( MaximumProcessorCount )
      {
        v6 = Pool2 + 10;
        v7 = MaximumProcessorCount;
        do
        {
          v8 = v6 + 2;
          *v6 = 0LL;
          v6[1] = v6;
          v6[3] = v6 + 2;
          v6 += 14;
          *v8 = 0LL;
          --v7;
        }
        while ( v7 );
      }
      SendPerProcessorState = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1, 'gnpI');
      if ( SendPerProcessorState )
      {
        v10 = dword_1C02228B0;
        if ( (int)NetioAllocateOpaquePerProcessorContext(
                    (__int64)qword_1C0223178,
                    21000LL,
                    1903317065LL,
                    (unsigned int)dword_1C02228B0,
                    0LL,
                    0LL,
                    0LL) >= 0
          && (int)NetioAllocateOpaquePerProcessorContext(
                    (__int64)qword_1C0223180,
                    4928LL,
                    1903317065LL,
                    v10,
                    0LL,
                    0LL,
                    0LL) >= 0
          && (int)NetioAllocateOpaquePerProcessorContext(
                    (__int64)SendPerProcessorState,
                    1448LL,
                    1903317065LL,
                    v10,
                    0LL,
                    0LL,
                    0LL) >= 0 )
        {
          IppControlPool = PplCreateLookasideList(0LL, 0LL, v11, 0, 0x148uLL, 0x71725049u, 0, 'qrPI');
          if ( IppControlPool )
          {
            _InterlockedExchangeAdd(&IpModuleStatus, 2u);
            return 0LL;
          }
          if ( unk_1C0222703 >= 0 )
          {
            goto LABEL_28;
          }
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v12,
            L"control data pool (IPNG)");
        }
        if ( IppControlPool )
        {
          PplDestroyLookasideList((char *)IppControlPool, 'qrPI');
          IppControlPool = 0LL;
        }
LABEL_28:
        if ( SendPerProcessorState )
        {
          NetioFreeOpaquePerProcessorContext((__int64)SendPerProcessorState);
          ExFreePoolWithTag(SendPerProcessorState, 0);
          SendPerProcessorState = 0LL;
        }
        if ( ForwardInjectionPerProcessorState )
        {
          ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
        }
        if ( qword_1C0223178 )
        {
          NetioFreeOpaquePerProcessorContext((__int64)qword_1C0223178);
          ExFreePoolWithTag(qword_1C0223178, 0);
          qword_1C0223178 = 0LL;
        }
        if ( qword_1C0223180 )
        {
          NetioFreeOpaquePerProcessorContext((__int64)qword_1C0223180);
          ExFreePoolWithTag(qword_1C0223180, 0);
          qword_1C0223180 = 0LL;
        }
        return 3221225626LL;
      }
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"per-processor send pool (IPNG)");
      }
      ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    }
    else if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"per-processor injection cache (IPNG)");
    }
    ExFreePoolWithTag(qword_1C0223180, 0);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"pre-validated receive state (IPNG)");
  }
  ExFreePoolWithTag(qword_1C0223178, 0);
  return 3221225626LL;
}
