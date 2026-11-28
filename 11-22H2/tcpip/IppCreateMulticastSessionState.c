/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C007AE60
 * Callers:
 *     IppProcessJoinRequest @ 0x1C007A770 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C01898C8 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C0189CA8 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C007A874 (IppCreateMulticastSessionStateComplete.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C007B09C (IppAddSourcesToMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C007B0F4 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IppDestroyMulticastSessionState @ 0x1C007B594 (IppDestroyMulticastSessionState.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppMulticastTraceError @ 0x1C01993A0 (IppMulticastTraceError.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rsi
  int v14; // r13d
  volatile signed __int32 *InterfaceByIndex; // r14
  _QWORD *v16; // rdi
  __int64 v17; // r8
  __int64 Pool2; // rax
  _QWORD *v19; // rbx
  int v20; // eax
  int LocalMulticastAddress; // esi
  __int64 result; // rax
  __int64 v23; // rdx
  bool v24; // zf
  size_t Size; // [rsp+28h] [rbp-B9h]
  __int64 v26; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v27; // [rsp+40h] [rbp-A1h]
  _QWORD v28[20]; // [rsp+48h] [rbp-99h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  HIDWORD(v27) = 0;
  if ( a5 )
  {
    InterfaceByIndex = (volatile signed __int32 *)IppFindInterfaceByIndex(a3, a5);
    if ( !InterfaceByIndex )
    {
      IppMulticastTraceError(3, 0, a4, a5, -1073741503);
      return 3221225793LL;
    }
LABEL_3:
    v27 = 0LL;
    v26 = 1LL;
    v16 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v26, 1);
    if ( v16 )
    {
      Pool2 = ExAllocatePool2(64LL, 64LL, 1936937033LL);
      v19 = (_QWORD *)Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 24) = a6;
        *(_QWORD *)(Pool2 + 40) = Pool2 + 32;
        *(_QWORD *)(Pool2 + 32) = Pool2 + 32;
        LODWORD(Size) = v14;
        v20 = IppAddSourcesToMulticastSessionState(v10, Pool2, a7, a8, Size);
        LocalMulticastAddress = v20;
        if ( v20 >= 0 )
        {
          v16[1] = a9;
          v16[2] = a10;
          *v16 = v19;
          LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(a4);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          if ( LocalMulticastAddress != 259 )
          {
            if ( LocalMulticastAddress < 0 )
            {
              IppMulticastTraceError(6, (_DWORD)InterfaceByIndex, a4, 0, LocalMulticastAddress);
              IppDestroyMulticastSessionState(v19);
            }
            else
            {
              LocalMulticastAddress = IppCreateMulticastSessionStateComplete(0LL, v19, LocalMulticastAddress);
            }
            ExFreePoolWithTag(v16, 0);
          }
          return (unsigned int)LocalMulticastAddress;
        }
        IppMulticastTraceError(5, (_DWORD)InterfaceByIndex, a4, a7, v20);
        ExFreePoolWithTag(v16, 0);
        IppDestroyMulticastSessionState(v19);
LABEL_22:
        IppDereferenceInterface((PVOID)InterfaceByIndex);
        return (unsigned int)LocalMulticastAddress;
      }
      ExFreePoolWithTag(v16, 0);
    }
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"multicast session state (IPNG)");
    LocalMulticastAddress = -1073741670;
    goto LABEL_22;
  }
  memset(v28, 0, 0x98uLL);
  v28[0] = a3;
  v28[8] = a4;
  result = IppJoinPath(v10, (__int64)v28);
  if ( (int)result >= 0 )
  {
    InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v28[15] + 8LL);
    _InterlockedIncrement(InterfaceByIndex + 38);
    v23 = v28[15];
    v24 = *(_DWORD *)(v28[15] + 80LL) == 0;
    *(_DWORD *)(v28[15] + 84LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v24 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PVOID)v28[15]);
    goto LABEL_3;
  }
  return result;
}
