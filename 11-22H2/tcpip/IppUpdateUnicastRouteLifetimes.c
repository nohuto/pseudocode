/*
 * XREFs of IppUpdateUnicastRouteLifetimes @ 0x1C0186424
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0094594 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A1034 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01B358C (Ipv6pAdvertiseRoute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdateUnicastRouteLifetimes(__int64 a1, __int64 a2, int *a3, _DWORD *a4)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 result; // rax
  int v9; // ecx
  int v10; // r11d

  if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
  {
    result = *(unsigned int *)(a2 + 100);
    v9 = *(_DWORD *)(a2 + 104);
    *a4 = result;
  }
  else
  {
    v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v6 = v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1);
    v7 = *(_DWORD *)(a2 + 104);
    result = *(_DWORD *)(a2 + 92) - (unsigned int)(v6 >> 8);
    v9 = 0;
    v10 = 0;
    if ( (unsigned int)result <= 0x7FFFFFFF )
      v10 = result;
    *a4 = v10;
    if ( v7 )
    {
      result = 0xFFFFFFFFLL;
      if ( v7 == -1 )
      {
        v9 = -1;
      }
      else
      {
        result = (unsigned int)(*(_DWORD *)(a2 + 100) - v10);
        if ( v7 > (unsigned int)result )
          v9 = v7 - result;
      }
    }
  }
  *a3 = v9;
  return result;
}
