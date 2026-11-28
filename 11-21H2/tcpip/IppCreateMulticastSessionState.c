/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C008CFBC
 * Callers:
 *     IppProcessJoinRequest @ 0x1C008CDAC (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C017C098 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C017C478 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C008D1F8 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008D408 (IppAddSourcesToMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008D460 (IppCreateMulticastSessionStateComplete.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppDestroyMulticastSessionState @ 0x1C00AF19C (IppDestroyMulticastSessionState.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppMulticastTraceError @ 0x1C018C038 (IppMulticastTraceError.c)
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
  unsigned int v13; // ebx
  int v15; // r13d
  volatile signed __int32 *InterfaceByIndex; // r14
  _QWORD *v17; // rdi
  __int64 v18; // r8
  __int64 Pool2; // rax
  void *v20; // rbx
  int v21; // r9d
  int v22; // r8d
  int v23; // eax
  unsigned int MulticastSessionStateComplete; // esi
  __int64 result; // rax
  __int64 v26; // rdx
  bool v27; // zf
  size_t Size; // [rsp+28h] [rbp-B9h]
  __int64 v29; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v30; // [rsp+40h] [rbp-A1h]
  _QWORD v31[20]; // [rsp+48h] [rbp-99h] BYREF
  __int64 v32; // [rsp+118h] [rbp+37h] BYREF

  v32 = a1;
  v10 = *(_QWORD *)(a3 + 40);
  v32 = 0LL;
  v13 = a5;
  v15 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  HIDWORD(v30) = 0;
  if ( a5 )
  {
    InterfaceByIndex = (volatile signed __int32 *)IppFindInterfaceByIndex(a3, a5);
    if ( !InterfaceByIndex )
    {
      IppMulticastTraceError(3, 0, a4, v13, -1073741503);
      return 3221225793LL;
    }
LABEL_3:
    v30 = 0LL;
    v29 = 1LL;
    v17 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v29, 1);
    if ( v17 )
    {
      Pool2 = ExAllocatePool2(64LL, 64LL, 1936937033LL);
      v20 = (void *)Pool2;
      if ( Pool2 )
      {
        v21 = a8;
        v22 = a7;
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 24) = a6;
        *(_QWORD *)(Pool2 + 40) = Pool2 + 32;
        *(_QWORD *)(Pool2 + 32) = Pool2 + 32;
        LODWORD(Size) = v15;
        v23 = IppAddSourcesToMulticastSessionState(v10, Pool2, v22, v21, Size);
        MulticastSessionStateComplete = v23;
        if ( v23 >= 0 )
        {
          v17[1] = a9;
          v17[2] = a10;
          *v17 = v20;
          MulticastSessionStateComplete = IppFindOrCreateLocalMulticastAddress(a4, InterfaceByIndex, v17, &v32);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          if ( MulticastSessionStateComplete != 259 )
          {
            if ( (MulticastSessionStateComplete & 0x80000000) != 0 )
            {
              IppMulticastTraceError(6, (_DWORD)InterfaceByIndex, a4, 0, MulticastSessionStateComplete);
              IppDestroyMulticastSessionState(v20);
            }
            else
            {
              MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(
                                                v32,
                                                v20,
                                                MulticastSessionStateComplete);
            }
            ExFreePoolWithTag(v17, 0);
          }
          return MulticastSessionStateComplete;
        }
        IppMulticastTraceError(5, (_DWORD)InterfaceByIndex, a4, a7, v23);
        ExFreePoolWithTag(v17, 0);
        IppDestroyMulticastSessionState(v20);
LABEL_22:
        IppDereferenceInterface((PVOID)InterfaceByIndex);
        return MulticastSessionStateComplete;
      }
      ExFreePoolWithTag(v17, 0);
    }
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"multicast session state (IPNG)");
    MulticastSessionStateComplete = -1073741670;
    goto LABEL_22;
  }
  memset(v31, 0, 0x98uLL);
  v31[0] = a3;
  v31[8] = a4;
  result = IppJoinPath(v10, (__int64)v31);
  if ( (int)result >= 0 )
  {
    InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v31[15] + 8LL);
    _InterlockedIncrement(InterfaceByIndex + 38);
    v26 = v31[15];
    v27 = *(_DWORD *)(v31[15] + 80LL) == 0;
    *(_DWORD *)(v31[15] + 84LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v27 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 80), 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PSLIST_ENTRY)v31[15]);
    goto LABEL_3;
  }
  return result;
}
