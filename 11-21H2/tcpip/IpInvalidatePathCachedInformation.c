/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x1C01745D8
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x1C024C680 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppFindPath @ 0x1C0175E1C (IppFindPath.c)
 */

int *__fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  int *result; // rax
  int *v8; // rdi
  __int64 AddressInScope; // rax
  __int64 v10; // rbx
  int v11; // r9d
  int v12; // edx
  int InterfaceScopeZoneInline; // eax
  int v14; // r9d
  int v15; // r8d
  __int64 Path; // rax
  bool v17; // zf
  unsigned int v18; // [rsp+58h] [rbp+20h] BYREF

  v18 = a4;
  result = &Ipv4Global;
  if ( a1 )
    result = &Ipv6Global;
  if ( *(_BYTE *)result )
  {
    result = (int *)IppFindCompartmentById((__int64)result, 0);
    v8 = result;
    if ( result )
    {
      if ( IppCanonicalizeScopeId(result, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId(v8, a3, (int *)&v18) )
        {
          AddressInScope = IppFindAddressInScopeEx((__int64)v8, v18, (__int64)a3);
          v10 = AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1
              && *(int *)(AddressInScope + 104) >= 3
              && *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v11 = a6;
              v12 = a6 >> 28;
              if ( (a6 >> 28 == 5 || v12 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(*(unsigned int **)(AddressInScope + 8), v12);
                v11 = v15 & (v14 ^ InterfaceScopeZoneInline) ^ v14;
                a6 = v11;
              }
              Path = IppFindPath((_DWORD)v8, 0, (_DWORD)a5, v11, *(_QWORD *)(v10 + 8), v10);
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)(Path + 28));
                v17 = *(_DWORD *)(Path + 80) == 0;
                *(_DWORD *)(Path + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                if ( v17 )
                  KeBugCheck(0x1Cu);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 80), 0xFFFFFFFF) == 1 )
                  IppCleanupPathPrimitive((PSLIST_ENTRY)Path);
              }
            }
            IppDereferenceLocalAddress(v10);
          }
        }
      }
      return (int *)IppDereferenceCompartment(v8);
    }
  }
  return result;
}
