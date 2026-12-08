/*
 * XREFs of IppRedirectPath
 * Callers:
 *     Ipv4pHandleRedirect
 *     Ipv6pHandleRedirect
 * Callees:
 *     INET_IS_ADDR_LOOPBACK
 *     IppCleanupPathPrimitive
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindAddressOnInterface
 *     IppFindOrCreateNeighbor
 *     IppFindPath
 *     IppGetNeighborFromPath
 *     IppGetNextHopFromPath
 *     IppGetRouteFromPath
 *     IppGetScopeId
 *     IppIsNextHopNeighbor
 *     IppRouteToDestinationInternal
 *     IppSetAllRouteState
 *     IppSetNextHopInPathUnderLock
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer
 *     memcmp
 *     RtlAcquireScalableWriteLock
 */

_LIST_ENTRY **__fastcall IppRedirectPath(_LIST_ENTRY *a1, __int64 a2, _DWORD *a3, _DWORD *a4, void *a)
{
  _LIST_ENTRY *Blink; // rbx
  __int64 v9; // r15
  _LIST_ENTRY **Neighbor; // rdi
  char *AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  __int64 Path; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 NeighborFromPath; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  __int64 *v21; // r13
  _LIST_ENTRY **NextHopFromPath; // rax
  _DWORD *v23; // rcx
  __int64 RouteFromPath; // rax
  int Flink_high; // ebx
  __int64 v26; // rax
  volatile signed __int32 *v27; // rdx
  bool v28; // zf
  unsigned __int16 v29; // [rsp+58h] [rbp-31h]
  PVOID Entry; // [rsp+60h] [rbp-29h] BYREF
  __int64 Flink; // [rsp+68h] [rbp-21h]
  __int64 v32; // [rsp+70h] [rbp-19h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v34; // [rsp+90h] [rbp+7h] BYREF

  Blink = a1->Blink;
  Entry = 0LL;
  v9 = 0LL;
  Flink = (__int64)Blink->Flink;
  Neighbor = 0LL;
  v32 = *(_QWORD *)(Flink + 40);
  v29 = *(_WORD *)(*(_QWORD *)(v32 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v32 + 28), a) )
  {
    return 0LL;
  }
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath((__int64)Blink->Flink, 0LL, a3, ScopeId, (__int64)Blink, a2);
  if ( !Path )
  {
    return 0LL;
  }
  RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
  v16 = *(_QWORD *)(Path + 160);
  if ( v16 )
  {
    IppSetAllRouteState(v16, v15, a, 5);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64 *)Path);
  Flink = NeighborFromPath;
  if ( !NeighborFromPath )
  {
    goto LABEL_38;
  }
  if ( memcmp((const void *)(NeighborFromPath + 136), a4, v29) )
  {
    if ( (int *)v32 == &Ipv4Global )
    {
      if ( (unk_1C022270E & 2) != 0 )
      {
        McTemplateK0qqqqbr3br3_EtwWriteTransfer(0LL, v18, v19, (int)Blink->Blink, *a3, *a4, 0, 0LL, 0LL);
      }
    }
    else if ( (unk_1C022270E & 2) != 0 )
    {
      McTemplateK0qqqqbr3br3_EtwWriteTransfer(0LL, v18, v19, (int)Blink->Blink, 0, 0, 16, (__int64)a3, (__int64)a4);
    }
    goto LABEL_31;
  }
  v20 = IppRouteToDestinationInternal((__int64)Blink->Flink, a, (unsigned int *)Blink, a2, (__int64 *)&Entry);
  v21 = (__int64 *)Entry;
  if ( v20 >= 0 )
  {
    NextHopFromPath = (_LIST_ENTRY **)IppGetNextHopFromPath((__int64)Entry);
    Neighbor = NextHopFromPath;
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
      {
        goto LABEL_25;
      }
      IppDereferenceNeighbor((__int64)Neighbor);
      Neighbor = 0LL;
    }
  }
  if ( (int *)Blink->Flink[2].Blink == &Ipv6Global && !memcmp(a3, a, v29) )
  {
    Neighbor = IppFindOrCreateNeighbor((__int64)Blink, a1, a, 1u);
  }
  if ( Neighbor )
  {
LABEL_25:
    Flink_high = HIDWORD(Neighbor[1]->Flink[1].Flink);
    _InterlockedIncrement((volatile signed __int32 *)Neighbor + 1);
    v26 = *(_QWORD *)Path;
    memset(&v34, 0, sizeof(v34));
    RtlAcquireScalableWriteLock(**(_QWORD **)(v26 + 8) + 768LL, &v34);
    IppSetNextHopInPathUnderLock(Path, (__int64)Neighbor, 0LL, Flink_high);
    KeReleaseInStackQueuedSpinLock(&v34);
LABEL_31:
    v21 = (__int64 *)Entry;
  }
LABEL_32:
  IppDereferenceNeighbor(Flink);
  if ( v9 )
  {
    IppDereferenceRoute(v9);
  }
  if ( v21 )
  {
    v27 = (volatile signed __int32 *)Entry;
    v28 = *((_DWORD *)Entry + 20) == 0;
    *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v28 )
    {
      goto LABEL_39;
    }
    if ( _InterlockedExchangeAdd(v27 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)Entry);
    }
  }
LABEL_38:
  v28 = *(_DWORD *)(Path + 80) == 0;
  *(_DWORD *)(Path + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v28 )
  {
LABEL_39:
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 80), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathPrimitive((unsigned int *)Path);
  }
  return Neighbor;
}
