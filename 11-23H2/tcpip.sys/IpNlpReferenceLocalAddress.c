/*
 * XREFs of IpNlpReferenceLocalAddress
 * Callers:
 *     InetFindAndReferenceLocalAddressAf
 *     InetReferenceLocalAddressAf
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindLocalAddress
 *     IppFindOrCreateLocalEphemeralAddress
 *     RoReferenceEx
 */

__int64 __fastcall IpNlpReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r9
  __int64 *v3; // r14
  __int64 v4; // r9
  volatile signed __int32 *CompartmentById; // rbx
  __int64 v7; // xmm1_8
  char *v8; // rsi
  char *v9; // r15
  int v10; // eax
  unsigned int *InterfaceByIndex; // rax
  unsigned int *v12; // r12
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  int v14[2]; // [rsp+30h] [rbp-38h]
  char *LocalAddress; // [rsp+70h] [rbp+8h] BYREF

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
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
    }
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
    {
      return 3221226021LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 40);
  v13 = *(_OWORD *)(a1 + 24);
  *(_QWORD *)v14 = v7;
  LocalAddress = IppFindLocalAddress((__int64)CompartmentById, (__int64 *)&v13);
  v8 = LocalAddress;
  if ( !LocalAddress && *((int **)CompartmentById + 5) == &Ipv4Global )
  {
    v9 = *(char **)v14;
    if ( **(_BYTE **)v14 == 127 )
    {
      v10 = **(_DWORD **)v14;
      if ( **(_DWORD **)v14 != in4addr_loopback
        && v10 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
        && v10 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
      {
        InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex(
                                             (__int64)CompartmentById,
                                             *((_DWORD *)CompartmentById + 7));
        v12 = InterfaceByIndex;
        if ( InterfaceByIndex )
        {
          IppFindOrCreateLocalEphemeralAddress(v9, InterfaceByIndex, &LocalAddress);
          IppDereferenceInterface(v12);
          v8 = LocalAddress;
        }
      }
    }
  }
  IppDereferenceCompartment((PVOID)CompartmentById);
  if ( v8 )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(*v3 + 556 + 72LL * *(unsigned __int16 *)(v3[5] + 4))) )
    {
      *(_QWORD *)(a1 + 24) = v8;
      return 0LL;
    }
    IppDereferenceLocalAddress((__int64)v8);
  }
  return 3221226021LL;
}
