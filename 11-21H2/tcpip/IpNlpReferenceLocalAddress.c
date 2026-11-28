/*
 * XREFs of IpNlpReferenceLocalAddress @ 0x1C0066DE0
 * Callers:
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0066650 (InetFindAndReferenceLocalAddressAf.c)
 *     InetReferenceLocalAddressAf @ 0x1C0066D7C (InetReferenceLocalAddressAf.c)
 * Callees:
 *     IppFindLocalAddress @ 0x1C0067010 (IppFindLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C017E008 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall IpNlpReferenceLocalAddress(_QWORD *a1)
{
  __int64 v1; // r9
  _QWORD *v3; // rsi
  __int64 v4; // r9
  __int64 CompartmentById; // rbx
  _DWORD *v7; // xmm1_8
  __int64 v8; // r8
  __int64 v9; // rdx
  signed __int32 v10; // eax
  _DWORD *v11; // r14
  int v12; // eax
  __int64 InterfaceByIndex; // rax
  void *v14; // rbp
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  _DWORD *v16; // [rsp+30h] [rbp-28h]
  __int64 LocalAddress; // [rsp+68h] [rbp+10h] BYREF

  v1 = a1[3];
  v3 = (_QWORD *)*a1;
  LocalAddress = v1;
  if ( !v1 )
  {
    CompartmentById = a1[1];
    if ( CompartmentById )
    {
      _InterlockedIncrement((volatile signed __int32 *)(CompartmentById + 32));
    }
    else
    {
      CompartmentById = IppFindCompartmentById(*v3);
      if ( !CompartmentById )
        return 3221226021LL;
    }
    v7 = (_DWORD *)a1[5];
    v15 = *(_OWORD *)(a1 + 3);
    v16 = v7;
    LocalAddress = IppFindLocalAddress(CompartmentById, &v15);
    if ( !LocalAddress && *(int **)(CompartmentById + 40) == &Ipv4Global )
    {
      v11 = v16;
      if ( *(_BYTE *)v16 == 127 )
      {
        v12 = *v16;
        if ( *v16 != in4addr_loopback
          && v12 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          && v12 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex(CompartmentById, *(unsigned int *)(CompartmentById + 28));
          v14 = (void *)InterfaceByIndex;
          if ( InterfaceByIndex )
          {
            IppFindOrCreateLocalEphemeralAddress(v11, InterfaceByIndex, &LocalAddress);
            IppDereferenceInterface(v14);
          }
        }
      }
    }
    if ( *(int *)(CompartmentById + 32) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(CompartmentById + 32), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(
        *(PIO_WORKITEM *)(CompartmentById + 128),
        IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        (PVOID)CompartmentById);
    if ( LocalAddress )
    {
      v8 = *v3;
      v9 = 9LL * *(unsigned __int16 *)(v3[5] + 4LL);
      while ( 1 )
      {
        v10 = *(_DWORD *)(v8 + 8 * v9 + 556);
        if ( (v10 & 1) != 0 )
          break;
        if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8 * v9 + 556), v10 + 2, v10) )
        {
          a1[3] = LocalAddress;
          return 0LL;
        }
      }
      IppDereferenceLocalAddress(LocalAddress);
    }
    return 3221226021LL;
  }
  v4 = *(_QWORD *)(v1 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v4
                                    + (unsigned int)(*(_DWORD *)(v4 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v4 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 24), 2uLL);
  _InterlockedExchangeAdd((volatile signed __int32 *)(*v3 + 72LL * *(unsigned __int16 *)(v3[5] + 4LL) + 556), 2u);
  return 0LL;
}
