/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C019D2F0
 * Callers:
 *     IppCreateSortedAddressPairs @ 0x1C00718AC (IppCreateSortedAddressPairs.c)
 *     IppQualifyAddresses @ 0x1C00B5634 (IppQualifyAddresses.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C004AD2C (IppCanonicalizeScopeId.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     IppRouteToDestination @ 0x1C00BF1C4 (IppRouteToDestination.c)
 *     IppGetRouteFromPath @ 0x1C0184F28 (IppGetRouteFromPath.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebp
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 i; // edi
  __int64 v8; // rcx
  IN6_ADDR *v9; // rbx
  __int64 RouteFromPath; // rsi
  volatile signed __int32 *v11; // rdx
  bool v12; // zf
  int v13; // ebx
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF
  PVOID Entry; // [rsp+78h] [rbp+20h] BYREF

  Entry = 0LL;
  v3 = 0;
  for ( i = scopeid_unspecified.0; v3 < a2; ++v3 )
  {
    v8 = a3 + 28LL * v3;
    v9 = (IN6_ADDR *)(v8 + 8);
    if ( (*(_BYTE *)(v8 + 8) & 0xF0) != 0 && (*(_BYTE *)(v8 + 8) & 0xF0) != 0xF0
      || *(_BYTE *)(v8 + 8) == 0xFE && (*(_BYTE *)(v8 + 9) & 0xC0) == 0xC0 && *(_DWORD *)(v8 + 24) )
    {
      v15 = *(_DWORD *)(v8 + 24);
      if ( IppCanonicalizeScopeId(a1, v9, (int *)&v15) )
      {
        if ( (int)IppRouteToDestination(a1, v9, v15, 0LL, 0LL, (__int64 *)&Entry) >= 0 )
        {
          RouteFromPath = IppGetRouteFromPath((__int64 *)Entry);
          v11 = (volatile signed __int32 *)Entry;
          v12 = *((_DWORD *)Entry + 20) == 0;
          *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( v12 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v11 + 20, 0xFFFFFFFF) == 1 )
            IppCleanupPathPrimitive((unsigned int *)Entry);
          if ( RouteFromPath )
          {
            if ( *(_QWORD *)(RouteFromPath + 144) )
            {
              IppDereferenceRoute(RouteFromPath);
            }
            else
            {
              v13 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 792LL) & 0xFFFFFFF | 0x20000000;
              IppDereferenceRoute(RouteFromPath);
              if ( i )
              {
                if ( i != v13 )
                  return 0;
              }
              else
              {
                i = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13;
              }
            }
          }
        }
      }
    }
  }
  return *(unsigned int *)&i;
}
