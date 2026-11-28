/*
 * XREFs of IppRedirectPath @ 0x1C0184AF4
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C01A1F68 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1C003D330 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C008EB14 (INET_IS_ADDR_LOOPBACK.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C0170CA0 (IppFindAddressOnInterface.c)
 *     IppFindOrCreateNeighbor @ 0x1C0172FB4 (IppFindOrCreateNeighbor.c)
 *     IppFindPath @ 0x1C0175E1C (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0176474 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C0176730 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C017807C (IppSetAllRouteState.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x1C018541C (McTemplateK0qqqqbr3br3_EtwWriteTransfer.c)
 */

__int64 __fastcall IppRedirectPath(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, IN6_ADDR *a5)
{
  __int64 v5; // rbx
  __int64 *v7; // r13
  __int64 v9; // r15
  __int64 NextHopFromPath; // rsi
  PVOID *AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rdi
  __int64 v15; // rdx
  __int64 Signature; // rcx
  __int64 NeighborFromPath; // rax
  int v18; // edx
  int v19; // r8d
  int v20; // eax
  __int64 RouteFromPath; // rax
  int v22; // ebx
  __int64 Flink; // rax
  PSLIST_ENTRY v24; // rdx
  bool v25; // zf
  unsigned __int16 v26; // [rsp+58h] [rbp-31h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-29h] BYREF
  __int64 v28; // [rsp+68h] [rbp-21h]
  __int64 v29; // [rsp+70h] [rbp-19h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+90h] [rbp+7h] BYREF
  int v33; // [rsp+F0h] [rbp+67h]

  v33 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  ListEntry = 0LL;
  v9 = 0LL;
  v28 = *(_QWORD *)v5;
  NextHopFromPath = 0LL;
  v29 = *(_QWORD *)(v28 + 40);
  v26 = *(_WORD *)(*(_QWORD *)(v29 + 16) + 6LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v29 + 28), a5) )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface(v5, (char *)a5);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress((__int64)AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(v5, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)v5, 0LL, a3, ScopeId, v5, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(v28 + 768, &LockHandle);
  Signature = Path[6].Signature;
  if ( Signature )
    IppSetAllRouteState(Signature, v15, a5, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64 *)Path);
  v28 = NeighborFromPath;
  if ( !NeighborFromPath )
    goto LABEL_31;
  if ( !memcmp((const void *)(NeighborFromPath + 136), a4, v26) )
  {
    v20 = IppRouteToDestinationInternal(*(_QWORD *)v5, (_DWORD)a5, v5, v33, (__int64)&ListEntry);
    v7 = (__int64 *)ListEntry;
    if ( v20 >= 0 )
    {
      NextHopFromPath = IppGetNextHopFromPath(ListEntry);
      if ( NextHopFromPath )
      {
        RouteFromPath = IppGetRouteFromPath(v7);
        v9 = RouteFromPath;
        if ( RouteFromPath && !*(_QWORD *)(RouteFromPath + 144) )
        {
LABEL_19:
          v22 = *(_DWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 20LL);
          _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
          Flink = (__int64)Path->Linkage.Flink;
          memset(&v31, 0, sizeof(v31));
          RtlAcquireScalableWriteLock(**(_QWORD **)(Flink + 8) + 768LL, &v31);
          IppSetNextHopInPathUnderLock((__int64)Path, NextHopFromPath, 0LL, v22);
          KeReleaseInStackQueuedSpinLock(&v31);
          v7 = (__int64 *)ListEntry;
          goto LABEL_25;
        }
        IppDereferenceNeighbor(NextHopFromPath);
        NextHopFromPath = 0LL;
      }
    }
    if ( *(int **)(*(_QWORD *)v5 + 40LL) == &Ipv6Global && !memcmp(a3, a5, v26) )
      NextHopFromPath = IppFindOrCreateNeighbor(v5, a1, (__int64)a5, 1u);
    if ( NextHopFromPath )
      goto LABEL_19;
  }
  else if ( (int *)v29 == &Ipv4Global )
  {
    if ( (byte_1C021908E & 2) != 0 )
      McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v18, v19, *(_DWORD *)(v5 + 8), *a3, *a4, 0, 0LL, 0LL);
  }
  else if ( (byte_1C021908E & 2) != 0 )
  {
    McTemplateK0qqqqbr3br3_EtwWriteTransfer(0, v18, v19, *(_DWORD *)(v5 + 8), 0, 0, 16, (__int64)a3, (__int64)a4);
  }
LABEL_25:
  IppDereferenceNeighbor(v28);
  if ( v9 )
    IppDereferenceRoute(v9);
  if ( v7 )
  {
    v24 = ListEntry;
    v25 = LODWORD(ListEntry[5].Next) == 0;
    HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v25 )
      goto LABEL_32;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24[5], 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive(ListEntry);
  }
LABEL_31:
  v25 = LODWORD(Path[3].Linkage.Blink) == 0;
  HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v25 )
LABEL_32:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((PSLIST_ENTRY)Path);
  return NextHopFromPath;
}
