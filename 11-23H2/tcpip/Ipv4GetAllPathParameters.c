/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C01B0DB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppFindInterfaceForThread @ 0x1C00AB55C (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterface @ 0x1C017F270 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C0183EF4 (IppFillPathRod.c)
 *     IppFindPath @ 0x1C0184648 (IppFindPath.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // edx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rdi
  __int64 v3; // rbx
  volatile signed __int32 *InterfaceForThread; // rax
  _LIST_ENTRY *v7; // r14
  int v8; // ebx
  _DWORD *v9; // r15
  __int64 AddressOnInterface; // rax
  _LIST_ENTRY *v11; // rbp
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  int v14; // ecx
  __int64 v15; // r8
  _DWORD *v16; // rcx
  bool v17; // zf

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v7 = (_LIST_ENTRY *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v9 = *(_DWORD **)InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v9)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v3 + 20)),
            (v11 = (_LIST_ENTRY *)AddressOnInterface) != 0LL) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId((__int64)v7, v3 + 16);
          Path = IppFindPath((__int64)v9, 0LL, (const void *)(v3 + 16), ScopeId, v7, v11);
          v14 = 0;
          v2 = Path;
          if ( !Path )
            v14 = -1073741275;
          v8 = v14;
        }
        else
        {
          v8 = -1073741275;
        }
        IppDereferenceLocalAddress((__int64)v11);
      }
      else
      {
        v8 = -1073741275;
      }
      IppDereferenceInterface(v7);
      if ( v8 >= 0 )
      {
        v15 = *(_QWORD *)(a1 + 56);
        if ( v15 )
          IppFillPathRod(*((unsigned __int16 *)off_1C02149E0 + 3), (__int64 *)v2, v15);
        v16 = *(_DWORD **)(a1 + 40);
        if ( v16 )
        {
          v16[1] = v2[6].Linkage.Flink != 0LL;
          *v16 = v2[5].Signature != 0;
        }
        *(_DWORD *)(a1 + 80) = 0;
        v17 = LODWORD(v2[3].Linkage.Blink) == 0;
        HIDWORD(v2[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v17 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v2[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive((unsigned int *)v2);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v8;
  }
}
