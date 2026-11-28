/*
 * XREFs of Ipv4SetAllPathParameters @ 0x1C01B00D0
 * Callers:
 *     <none>
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetScopeId @ 0x1C0078F78 (IppGetScopeId.c)
 *     IppFindInterfaceByLuid @ 0x1C007E9D8 (IppFindInterfaceByLuid.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppFindInterfaceForThread @ 0x1C00AACDC (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterface @ 0x1C017E530 (IppFindAddressOnInterface.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C01828E8 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFlushPaths @ 0x1C0183B18 (IppFlushPaths.c)
 */

__int64 __fastcall Ipv4SetAllPathParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // r14
  int *v4; // r12
  _LIST_ENTRY *v5; // rbp
  _LIST_ENTRY *v6; // rdi
  PVOID v7; // r15
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  __int64 result; // rax
  void *v14; // r15
  volatile signed __int32 *InterfaceByLuid; // rax
  unsigned int v16; // eax
  const void *v17; // rsi
  volatile signed __int32 *InterfaceForThread; // rax
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  int Path; // eax
  PVOID v22; // rdx
  PVOID Entry; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  v4 = *(int **)(a1 + 32);
  v5 = 0LL;
  Entry = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v1 )
  {
    v9 = v1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        if ( *(_DWORD *)(a1 + 24) == 24 && *(_DWORD *)(a1 + 40) == 8 )
        {
          InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)(v2 + 8));
          v6 = (_LIST_ENTRY *)InterfaceForThread;
          if ( !InterfaceForThread )
            return (unsigned int)-1073741275;
          if ( *(_DWORD *)v2 && *(_DWORD *)v2 != **(_DWORD **)InterfaceForThread
            || (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v2 + 20)),
                (v5 = (_LIST_ENTRY *)AddressOnInterface) == 0LL)
            || *(_DWORD *)(AddressOnInterface + 24) != 1 )
          {
            v8 = -1073741275;
LABEL_38:
            IppDereferenceInterface(v6);
LABEL_39:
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
                   (__int64 *)&Entry);
          v7 = Entry;
          v8 = Path;
          if ( Path >= 0 )
            v8 = IppAddOrRemoveBandwidthListeners(Entry, (PKSPIN_LOCK)Entry + 16, *v4, v4[1]);
        }
        else
        {
          v8 = -1073741811;
        }
        if ( v7 )
        {
          v22 = Entry;
          *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*((_DWORD *)v22 + 20) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 20, 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive((unsigned int *)Entry);
        }
LABEL_37:
        if ( !v6 )
          goto LABEL_39;
        goto LABEL_38;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( (unsigned int)(v12 - 2) >= 2 )
            return 3221225485LL;
          return 3221225474LL;
        }
        if ( *(_DWORD *)(a1 + 24) >= 8u )
        {
          result = (__int64)IppFindCompartmentById((__int64)&Ipv4Global, *(_DWORD *)v2);
          v14 = (void *)result;
          if ( !result )
            return result;
          if ( IppIsCompartmentAccessibleByThread(result, 0LL, 1) )
          {
            if ( *(_DWORD *)(a1 + 24) < 0x10u
              || (InterfaceByLuid = IppFindInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)(v2 + 8)),
                  (v6 = (_LIST_ENTRY *)InterfaceByLuid) != 0LL)
              && *(void **)InterfaceByLuid == v14 )
            {
              v16 = *(_DWORD *)(a1 + 24);
              v17 = (const void *)(v2 + 16);
              if ( v16 < 0x14 )
                v17 = 0LL;
              if ( v16 < 0x18 || (v5 = (_LIST_ENTRY *)IppFindAddressOnInterface((__int64)v6, (char *)(v2 + 20))) != 0LL )
                IppFlushPaths((__int64)v14, v6, v17, v5, 0);
            }
          }
          IppDereferenceCompartment(v14);
          goto LABEL_37;
        }
      }
    }
  }
  return 3221225474LL;
}
