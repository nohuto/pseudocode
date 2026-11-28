/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C0182408
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C0256CD0 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppCanonicalizeScopeId @ 0x1C004A59C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0086084 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppFindAddressInScopeEx @ 0x1C00A2468 (IppFindAddressInScopeEx.c)
 *     IppFindPath @ 0x1C01838F4 (IppFindPath.c)
 */

__int64 __fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        IN6_ADDR *a3,
        unsigned int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  char v6; // dl
  __int64 result; // rax
  int *v10; // rcx
  void *v11; // rdi
  __int64 AddressInScope; // rax
  __int64 v13; // rbx
  int v14; // r9d
  int v15; // edx
  int InterfaceScopeZoneInline; // eax
  int v17; // r9d
  int v18; // r8d
  __int64 Path; // rax
  bool v20; // zf
  unsigned int v21; // [rsp+58h] [rbp+20h] BYREF

  v21 = a4;
  v6 = Ipv6Global;
  result = (unsigned __int8)Ipv4Global;
  if ( !a1 )
    v6 = Ipv4Global;
  if ( v6 )
  {
    v10 = &Ipv4Global;
    if ( a1 )
      v10 = &Ipv6Global;
    result = (__int64)IppFindCompartmentById((__int64)v10, 0);
    v11 = (void *)result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId((__int64)v11, a3, (int *)&v21) )
        {
          AddressInScope = IppFindAddressInScopeEx((__int64)v11, v21, (char *)a3);
          v13 = AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1
              && *(int *)(AddressInScope + 104) >= 3
              && *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v14 = a6;
              v15 = a6 >> 28;
              if ( (a6 >> 28 == 5 || v15 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(*(unsigned int **)(AddressInScope + 8), v15);
                v14 = v18 & (v17 ^ InterfaceScopeZoneInline) ^ v17;
                a6 = v14;
              }
              Path = IppFindPath((_DWORD)v11, 0, (_DWORD)a5, v14, *(_QWORD *)(v13 + 8), v13);
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)(Path + 28));
                v20 = *(_DWORD *)(Path + 80) == 0;
                *(_DWORD *)(Path + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v20 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 80), 0xFFFFFFFF) == 1 )
                  IppCleanupPathPrimitive((unsigned int *)Path);
              }
            }
            IppDereferenceLocalAddress(v13);
          }
        }
      }
      return IppDereferenceCompartment(v11);
    }
  }
  return result;
}
