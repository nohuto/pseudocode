/*
 * XREFs of IppRedirectPath @ 0x1C0192544
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C01AFA00 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01B3D48 (Ipv6pHandleRedirect.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppGetNextHopFromPath @ 0x1C004A3EC (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0076E9C (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppDereferenceRoute @ 0x1C0099468 (IppDereferenceRoute.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB0F8 (INET_IS_ADDR_LOOPBACK.c)
 *     IppRouteToDestinationInternal @ 0x1C00BE830 (IppRouteToDestinationInternal.c)
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C017E530 (IppFindAddressOnInterface.c)
 *     IppFindOrCreateNeighbor @ 0x1C0180974 (IppFindOrCreateNeighbor.c)
 *     IppFindPath @ 0x1C01838F4 (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0183F84 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C01841D4 (IppGetRouteFromPath.c)
 *     IppIsNextHopNeighbor @ 0x1C0184260 (IppIsNextHopNeighbor.c)
 *     IppSetAllRouteState @ 0x1C0185D64 (IppSetAllRouteState.c)
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x1C0192E28 (McTemplateK0qqqqbr3br3_EtwWriteTransfer.c)
 */

__int64 __fastcall IppRedirectPath(__int64 a1, _LIST_ENTRY *a2, _DWORD *a3, _DWORD *a4, IN6_ADDR *Buf2)
{
  __int64 v5; // rbx
  __int64 v9; // r15
  __int64 Neighbor; // rdi
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rsi
  __int64 v15; // rdx
  __int64 Signature; // rcx
  __int64 NeighborFromPath; // rax
  int v18; // edx
  int v19; // r8d
  int v20; // eax
  __int64 *v21; // r13
  _DWORD *NextHopFromPath; // rax
  _DWORD *v23; // rcx
  __int64 RouteFromPath; // rax
  int v25; // ebx
  __int64 Flink; // rax
  volatile signed __int32 *v27; // rdx
  bool v28; // zf
  unsigned __int16 v29; // [rsp+58h] [rbp-31h]
  PVOID Entry; // [rsp+60h] [rbp-29h] BYREF
  __int64 v31; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+90h] [rbp+7h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  Entry = 0LL;
  v9 = 0LL;
  v31 = *(_QWORD *)v5;
  Neighbor = 0LL;
  v32 = *(_QWORD *)(v31 + 40);
  v29 = *(_WORD *)(*(_QWORD *)(v32 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v32 + 28), Buf2) )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface(v5, (char *)Buf2);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(v5, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)v5, 0LL, a3, ScopeId, (_LIST_ENTRY *)v5, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(v31 + 768, &LockHandle);
  Signature = Path[6].Signature;
  if ( Signature )
    IppSetAllRouteState(Signature, v15, Buf2, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64 *)Path);
  v31 = NeighborFromPath;
  if ( !NeighborFromPath )
    goto LABEL_38;
  if ( memcmp((const void *)(NeighborFromPath + 136), a4, v29) )
  {
    if ( (int *)v32 == &Ipv4Global )
    {
      if ( (byte_1C022174E & 2) != 0 )
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v18, v19, *(_DWORD *)(v5 + 8), *a3, *a4, 0, 0LL, 0LL);
    }
    else if ( (byte_1C022174E & 2) != 0 )
    {
      McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v18, v19, *(_DWORD *)(v5 + 8), 0, 0, 16, (__int64)a3, (__int64)a4);
    }
    goto LABEL_31;
  }
  v20 = IppRouteToDestinationInternal(*(_QWORD *)v5, (__int64)Buf2, v5, (__int64)a2, (__int64)&Entry);
  v21 = (__int64 *)Entry;
  if ( v20 >= 0 )
  {
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath((__int64)Entry);
    Neighbor = (__int64)NextHopFromPath;
    if ( NextHopFromPath )
    {
      if ( !IppIsNextHopNeighbor(NextHopFromPath) )
      {
        if ( *v23 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v23);
        }
        else if ( *v23 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v23);
        }
        Neighbor = 0LL;
        goto LABEL_32;
      }
      RouteFromPath = IppGetRouteFromPath(v21);
      v9 = RouteFromPath;
      if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
        goto LABEL_25;
      IppDereferenceNeighbor(Neighbor);
      Neighbor = 0LL;
    }
  }
  if ( *(int **)(*(_QWORD *)v5 + 40LL) == &Ipv6Global && !memcmp(a3, Buf2, v29) )
    Neighbor = IppFindOrCreateNeighbor(v5, a1, (__int64)Buf2, 1u);
  if ( Neighbor )
  {
LABEL_25:
    v25 = *(_DWORD *)(**(_QWORD **)(Neighbor + 8) + 20LL);
    _InterlockedIncrement((volatile signed __int32 *)(Neighbor + 4));
    Flink = (__int64)Path->Linkage.Flink;
    memset(&v34, 0, sizeof(v34));
    RtlAcquireScalableWriteLock(**(_QWORD **)(Flink + 8) + 768LL, &v34);
    IppSetNextHopInPathUnderLock((__int64)Path, Neighbor, 0LL, v25);
    KeReleaseInStackQueuedSpinLock(&v34);
LABEL_31:
    v21 = (__int64 *)Entry;
  }
LABEL_32:
  IppDereferenceNeighbor(v31);
  if ( v9 )
    IppDereferenceRoute(v9);
  if ( v21 )
  {
    v27 = (volatile signed __int32 *)Entry;
    v28 = *((_DWORD *)Entry + 20) == 0;
    *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v28 )
      goto LABEL_39;
    if ( _InterlockedExchangeAdd(v27 + 20, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((unsigned int *)Entry);
  }
LABEL_38:
  v28 = LODWORD(Path[3].Linkage.Blink) == 0;
  HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v28 )
LABEL_39:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((unsigned int *)Path);
  return Neighbor;
}
