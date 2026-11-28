/*
 * XREFs of IppDetermineLinkLocalScopeId @ 0x1C018F230
 * Callers:
 *     IppQualifyAddresses @ 0x1C00442BC (IppQualifyAddresses.c)
 *     IppCreateSortedAddressPairs @ 0x1C0054F58 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppCanonicalizeScopeId @ 0x1C0067088 (IppCanonicalizeScopeId.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppGetRouteFromPath @ 0x1C0176730 (IppGetRouteFromPath.c)
 *     IppRouteToDestination @ 0x1C0177FF0 (IppRouteToDestination.c)
 */

__int64 __fastcall IppDetermineLinkLocalScopeId(int *a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // ebp
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 i; // edi
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 RouteFromPath; // rsi
  PSLIST_ENTRY v12; // rdx
  bool v13; // zf
  int v14; // ebx
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp+20h] BYREF

  ListEntry = 0LL;
  v3 = 0;
  for ( i = scopeid_unspecified.0; v3 < a2; ++v3 )
  {
    v8 = 28LL * v3;
    v9 = v8 + a3;
    if ( (*(_BYTE *)(v8 + a3 + 8) & 0xF0) == 0 || (*(_BYTE *)(v8 + a3 + 8) & 0xF0) == 0xF0 )
    {
      if ( *(_BYTE *)(v8 + a3 + 8) != 0xFE )
        continue;
      if ( (*(_BYTE *)(v8 + a3 + 9) & 0xC0) != 0xC0 )
        continue;
      v10 = *(_DWORD *)(v8 + a3 + 24);
      if ( !v10 )
        continue;
    }
    else
    {
      v10 = *(_DWORD *)(v8 + a3 + 24);
    }
    v16 = v10;
    if ( IppCanonicalizeScopeId(a1, (const IN6_ADDR *)(v9 + 8), (int *)&v16)
      && (int)IppRouteToDestination((__int64)a1, (void *)(v9 + 8), v16, 0LL, 0LL, (__int64 *)&ListEntry) >= 0 )
    {
      RouteFromPath = IppGetRouteFromPath((__int64 *)ListEntry);
      v12 = ListEntry;
      v13 = LODWORD(ListEntry[5].Next) == 0;
      HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v13 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v12[5], 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(ListEntry);
      if ( RouteFromPath )
      {
        if ( *(_QWORD *)(RouteFromPath + 144) )
        {
          IppDereferenceRoute(RouteFromPath);
        }
        else
        {
          v14 = *(_DWORD *)(*(_QWORD *)(RouteFromPath + 48) + 784LL) & 0xFFFFFFF | 0x20000000;
          IppDereferenceRoute(RouteFromPath);
          if ( i )
          {
            if ( i != v14 )
              return 0;
          }
          else
          {
            i = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v14;
          }
        }
      }
    }
  }
  return *(unsigned int *)&i;
}
