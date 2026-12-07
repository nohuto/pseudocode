/*
 * XREFs of IppCreateMulticastSessionState
 * Callers:
 *     IppProcessAddSource
 *     IppProcessJoinRequest
 *     IppProcessSetMulticastFilter
 * Callees:
 *     IppAddSourcesToMulticastSessionState
 *     IppCleanupPathPrimitive
 *     IppCreateMulticastSessionStateComplete
 *     IppDereferenceInterface
 *     IppDestroyMulticastSessionState
 *     IppFindInterfaceByIndex
 *     IppFindOrCreateLocalMulticastAddress
 *     IppJoinPath
 *     IppMulticastTraceError
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rsi
  char v13; // bl
  int v15; // r13d
  volatile signed __int32 *InterfaceByIndex; // r14
  _QWORD *v17; // rdi
  __int64 v18; // r8
  char *Pool2; // rax
  char *v20; // rbx
  __int64 v21; // r9
  unsigned int v22; // r8d
  int v23; // eax
  int MulticastSessionStateComplete; // esi
  __int64 result; // rax
  __int64 v26; // rdx
  bool v27; // zf
  size_t ExtendedParametersCount; // [rsp+28h] [rbp-B9h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-A9h] BYREF
  _QWORD v30[20]; // [rsp+48h] [rbp-99h] BYREF
  __int64 v31; // [rsp+118h] [rbp+37h] BYREF

  v31 = a1;
  v10 = *(_QWORD *)(a3 + 40);
  v31 = 0LL;
  v13 = a5;
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( !InterfaceByIndex )
    {
      IppMulticastTraceError(3, 0LL, (__int64)a4, v13, 65);
      return 3221225793LL;
    }
LABEL_3:
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v17 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI', &ExtendedParameters, 1u);
    if ( v17 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'ssPI');
      v20 = Pool2;
      if ( Pool2 )
      {
        v21 = a8;
        v22 = a7;
        *((_QWORD *)Pool2 + 2) = a2;
        *((_DWORD *)Pool2 + 6) = a6;
        *((_QWORD *)Pool2 + 5) = Pool2 + 32;
        *((_QWORD *)Pool2 + 4) = Pool2 + 32;
        LODWORD(ExtendedParametersCount) = v15;
        v23 = IppAddSourcesToMulticastSessionState(v10, (__int64)Pool2, v22, v21, ExtendedParametersCount);
        MulticastSessionStateComplete = v23;
        if ( v23 >= 0 )
        {
          v17[1] = a9;
          v17[2] = a10;
          *v17 = v20;
          MulticastSessionStateComplete = IppFindOrCreateLocalMulticastAddress(
                                            a4,
                                            (__int64)InterfaceByIndex,
                                            (__int64)v17,
                                            &v31);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          if ( MulticastSessionStateComplete != 259 )
          {
            if ( MulticastSessionStateComplete < 0 )
            {
              IppMulticastTraceError(6, InterfaceByIndex, (__int64)a4, 0, MulticastSessionStateComplete);
              IppDestroyMulticastSessionState(v20);
            }
            else
            {
              MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(
                                                v31,
                                                (__int64)v20,
                                                MulticastSessionStateComplete);
            }
            ExFreePoolWithTag(v17, 0);
          }
          return (unsigned int)MulticastSessionStateComplete;
        }
        IppMulticastTraceError(5, InterfaceByIndex, (__int64)a4, a7, v23);
        ExFreePoolWithTag(v17, 0);
        IppDestroyMulticastSessionState(v20);
LABEL_22:
        IppDereferenceInterface((PVOID)InterfaceByIndex);
        return (unsigned int)MulticastSessionStateComplete;
      }
      ExFreePoolWithTag(v17, 0);
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"multicast session state (IPNG)");
    }
    MulticastSessionStateComplete = -1073741670;
    goto LABEL_22;
  }
  memset(v30, 0, 0x98uLL);
  v30[0] = a3;
  v30[8] = a4;
  result = IppJoinPath(v10, (__int64)v30);
  if ( (int)result >= 0 )
  {
    InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v30[15] + 8LL);
    _InterlockedIncrement(InterfaceByIndex + 38);
    v26 = v30[15];
    v27 = *(_DWORD *)(v30[15] + 80LL) == 0;
    *(_DWORD *)(v30[15] + 84LL) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v27 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)v30[15]);
    }
    goto LABEL_3;
  }
  return result;
}
