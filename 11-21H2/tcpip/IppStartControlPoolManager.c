/*
 * XREFs of IppStartControlPoolManager @ 0x1C00B7950
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppStartControlPoolManager()
{
  ULONG MaximumProcessorCount; // ebx
  __int64 v1; // rdi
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

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 8 * MaximumProcessorCount;
  qword_1C0219AF8 = (PVOID)ExAllocatePool2(64LL, v1, 1903317065LL);
  if ( !qword_1C0219AF8 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"per-processor receive state (IPNG)");
    return 3221225626LL;
  }
  P = (PVOID)ExAllocatePool2(64LL, (unsigned int)v1, 1987072073LL);
  if ( P )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 112 * MaximumProcessorCount, 1735290953LL);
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
      SendPerProcessorState = (PVOID)ExAllocatePool2(64LL, v1, 1735290953LL);
      if ( SendPerProcessorState )
      {
        v10 = dword_1C0219200;
        if ( (int)NetioAllocateOpaquePerProcessorContext(
                    qword_1C0219AF8,
                    21000LL,
                    1903317065LL,
                    (unsigned int)dword_1C0219200,
                    0LL,
                    0LL,
                    0LL) >= 0
          && (int)NetioAllocateOpaquePerProcessorContext(P, 4928LL, 1903317065LL, v10, 0LL, 0LL, 0LL) >= 0
          && (int)NetioAllocateOpaquePerProcessorContext(
                    SendPerProcessorState,
                    1448LL,
                    1903317065LL,
                    v10,
                    0LL,
                    0LL,
                    0LL) >= 0 )
        {
          IppControlPool = (PVOID)PplCreateLookasideList(0, 0, 0x148uLL, 0x71725049u, 0, 0x71725049u);
          if ( IppControlPool )
          {
            _InterlockedExchangeAdd(&IpModuleStatus, 2u);
            return 0LL;
          }
          if ( byte_1C0219083 >= 0 )
            goto LABEL_28;
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v11,
            L"control data pool (IPNG)");
        }
        if ( IppControlPool )
        {
          PplDestroyLookasideList(IppControlPool, 0x71725049u);
          IppControlPool = 0LL;
        }
LABEL_28:
        if ( SendPerProcessorState )
        {
          NetioFreeOpaquePerProcessorContext(SendPerProcessorState, 0LL);
          ExFreePoolWithTag(SendPerProcessorState, 0);
          SendPerProcessorState = 0LL;
        }
        if ( ForwardInjectionPerProcessorState )
          ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
        if ( qword_1C0219AF8 )
        {
          NetioFreeOpaquePerProcessorContext(qword_1C0219AF8, 0LL);
          ExFreePoolWithTag(qword_1C0219AF8, 0);
          qword_1C0219AF8 = 0LL;
        }
        if ( P )
        {
          NetioFreeOpaquePerProcessorContext(P, 0LL);
          ExFreePoolWithTag(P, 0);
          P = 0LL;
        }
        return 3221225626LL;
      }
      if ( byte_1C0219083 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v9,
          L"per-processor send pool (IPNG)");
      ExFreePoolWithTag(ForwardInjectionPerProcessorState, 0);
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"per-processor injection cache (IPNG)");
    }
    ExFreePoolWithTag(P, 0);
  }
  else if ( byte_1C0219083 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"pre-validated receive state (IPNG)");
  }
  ExFreePoolWithTag(qword_1C0219AF8, 0);
  return 3221225626LL;
}
