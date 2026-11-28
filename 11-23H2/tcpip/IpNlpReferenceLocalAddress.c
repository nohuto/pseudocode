/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C004B760
 * Callers:
 *     InetReferenceLocalAddressAf @ 0x1C004B700 (InetReferenceLocalAddressAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C004BAF4 (InetFindAndReferenceLocalAddressAf.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppFindLocalAddress @ 0x1C00497F0 (IppFindLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C018C5B4 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r9
  __int64 *v3; // r14
  __int64 v4; // r9
  volatile signed __int32 *CompartmentById; // rbx
  __int64 v7; // xmm1_8
  __int64 LocalAddress; // rsi
  int v9; // r15d
  int v10; // eax
  void *InterfaceByIndex; // r12
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  int v13[4]; // [rsp+30h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(__int64 **)a1;
  if ( v1 )
  {
    v4 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v4
                                      + (unsigned int)(*(_DWORD *)(v4 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v4 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
    _InterlockedExchangeAdd((volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4) + 556), 2u);
    return 0LL;
  }
  CompartmentById = *(volatile signed __int32 **)(a1 + 8);
  if ( CompartmentById )
  {
    _InterlockedIncrement(CompartmentById + 8);
  }
  else
  {
    CompartmentById = IppFindCompartmentById(*v3, *(_DWORD *)(a1 + 16));
    if ( !CompartmentById )
      return 3221226021LL;
  }
  v7 = *(_QWORD *)(a1 + 40);
  v12 = *(_OWORD *)(a1 + 24);
  *(_QWORD *)v13 = v7;
  LocalAddress = IppFindLocalAddress((__int64)CompartmentById, (__int64 *)&v12);
  if ( !LocalAddress && *((int **)CompartmentById + 5) == &Ipv4Global )
  {
    v9 = v13[0];
    if ( **(_BYTE **)v13 == 127 )
    {
      v10 = **(_DWORD **)v13;
      if ( **(_DWORD **)v13 != in4addr_loopback
        && v10 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v10 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = (void *)IppFindInterfaceByIndex(CompartmentById, *((unsigned int *)CompartmentById + 7));
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress(v9);
          IppDereferenceInterface(InterfaceByIndex);
          LocalAddress = 0LL;
        }
      }
    }
  }
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( LocalAddress )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(*v3 + 556 + 72LL * *(unsigned __int16 *)(v3[5] + 4))) )
    {
      *(_QWORD *)(a1 + 24) = LocalAddress;
      return 0LL;
    }
    IppDereferenceLocalAddress(LocalAddress);
  }
  return 3221226021LL;
}
