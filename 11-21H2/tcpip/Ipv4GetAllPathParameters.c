/*
 * XREFs of Ipv4GetAllPathParameters @ 0x1C01A2460
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFindInterfaceForThread @ 0x1C00AE964 (IppFindInterfaceForThread.c)
 *     IppFindAddressOnInterface @ 0x1C0170CA0 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C01753EC (IppFillPathRod.c)
 *     IppFindPath @ 0x1C0175E1C (IppFindPath.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rdi
  __int64 v3; // rbx
  unsigned int v5; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v8; // r14
  int v9; // ebx
  _DWORD *v10; // r15
  PVOID *AddressOnInterface; // rax
  __int64 v12; // rbp
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  int v15; // ecx
  _DWORD *v16; // rcx
  bool v17; // zf

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    v5 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v5;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1, (_QWORD *)(v3 + 8));
    v8 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v10 = *(_DWORD **)InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v10)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, (char *)(v3 + 20)),
            (v12 = (__int64)AddressOnInterface) != 0) )
      {
        if ( *((_DWORD *)AddressOnInterface + 6) == 1 )
        {
          ScopeId = IppGetScopeId((__int64)v8, v3 + 16);
          Path = IppFindPath((__int64)v10, 0LL, (void *)(v3 + 16), ScopeId, (__int64)v8, v12);
          v15 = 0;
          v2 = Path;
          if ( !Path )
            v15 = -1073741275;
          v9 = v15;
        }
        else
        {
          v9 = -1073741275;
        }
        IppDereferenceLocalAddress(v12);
      }
      else
      {
        v9 = -1073741275;
      }
      IppDereferenceInterface((PVOID)v8);
      if ( v9 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C020B260 + 3), (__int64 *)v2);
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
          IppCleanupPathPrimitive((PSLIST_ENTRY)v2);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v9;
  }
}
