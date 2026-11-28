/*
 * XREFs of Ipv6SetAllPathParameters @ 0x1C01A9E90
 * Callers:
 *     <none>
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0044484 (IppIsCompartmentAccessibleByThread.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindInterfaceByLuid @ 0x1C007F794 (IppFindInterfaceByLuid.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterface @ 0x1C0170CA0 (IppFindAddressOnInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C0174AA8 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFlushPaths @ 0x1C0176040 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv6SetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r14
  int *v4; // r12
  _LIST_ENTRY *v5; // rsi
  _LIST_ENTRY *v6; // rdi
  PSLIST_ENTRY v7; // r15
  unsigned int v8; // ebx
  __int64 result; // rax
  void *v10; // r15
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v12; // eax
  const void *v13; // rbp
  volatile signed __int32 *InterfaceForThread; // rax
  PVOID *AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int Path; // eax
  PSLIST_ENTRY v18; // rdx
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(int **)(a1 + 32);
  v5 = 0LL;
  ListEntry = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v1 < 0 )
    return 3221225485LL;
  if ( v1 <= 1 )
    return 3221225474LL;
  if ( v1 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) == 48 && *(_DWORD *)(a1 + 40) == 8 )
    {
      InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv6Global, 0LL, 1, (_QWORD *)(v2 + 8));
      v6 = (_LIST_ENTRY *)InterfaceForThread;
      if ( !InterfaceForThread )
        return (unsigned int)-1073741275;
      if ( *(_DWORD *)v2 && *(_DWORD *)v2 != **(_DWORD **)InterfaceForThread
        || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v2 + 32)),
            (v5 = (_LIST_ENTRY *)AddressOnInterface) == 0LL)
        || *((_DWORD *)AddressOnInterface + 6) != 1 )
      {
        v8 = -1073741275;
LABEL_40:
        IppDereferenceInterface(v6);
LABEL_41:
        if ( v5 )
          IppDereferenceLocalAddress((__int64)v5);
        return v8;
      }
      ScopeId = IppGetScopeId((__int64)v6, v2 + 16);
      Path = IppFindOrCreatePath(
               (__int64)v6->Flink,
               (void *)(v2 + 16),
               ScopeId,
               (__int64)v6,
               (__int64)v5,
               (__int64 *)&ListEntry);
      v7 = ListEntry;
      v8 = Path;
      if ( Path >= 0 )
        v8 = IppAddOrRemoveBandwidthListeners(ListEntry, (PKSPIN_LOCK)&ListEntry[8], *v4, v4[1]);
    }
    else
    {
      v8 = -1073741811;
    }
    if ( v7 )
    {
      v18 = ListEntry;
      HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !LODWORD(v18[5].Next) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v18[5], 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(ListEntry);
    }
LABEL_39:
    if ( !v6 )
      goto LABEL_41;
    goto LABEL_40;
  }
  if ( v1 == 3 )
    return 3221225474LL;
  if ( v1 != 4 )
  {
    if ( v1 <= 5 || v1 > 7 )
      return 3221225485LL;
    return 3221225474LL;
  }
  if ( *(_DWORD *)(a1 + 24) < 8u )
    return 3221225474LL;
  result = (__int64)IppFindCompartmentById((__int64)&Ipv6Global, *(_DWORD *)v2);
  v10 = (void *)result;
  if ( result )
  {
    if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) < 0x10u
        || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv6Global, (_QWORD *)(v2 + 8)),
            (v6 = (_LIST_ENTRY *)InterfaceByLuid) != 0LL)
        && *(void **)InterfaceByLuid == v10 )
      {
        v12 = *(_DWORD *)(a1 + 24);
        v13 = (const void *)(v2 + 16);
        if ( v12 < 0x20 )
          v13 = 0LL;
        if ( v12 < 0x30 || (v5 = (_LIST_ENTRY *)IppFindAddressOnInterface((__int64)v6, (char *)(v2 + 32))) != 0LL )
          IppFlushPaths((__int64)v10, v6, v13, v5, 0);
      }
    }
    IppDereferenceCompartment(v10);
    goto LABEL_39;
  }
  return result;
}
