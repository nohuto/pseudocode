/*
 * XREFs of IppRouterAdvertisementTimeout @ 0x1C01929A0
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C0090AD0 (Ipv6pRouterDiscoveryTimeout.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01AFC10 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB774 (IppFindLinkLocalUnicastAddress.c)
 */

char __fastcall IppRouterAdvertisementTimeout(char a1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v4; // rax
  int v7; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  unsigned __int32 v12; // ecx
  int v13; // ett
  int v14; // eax
  __int64 LinkLocalUnicastAddress; // rax
  char v16; // cl

  v4 = *(_QWORD *)(a2 + 48);
  *a4 = 0LL;
  if ( (*(_DWORD *)(v4 + 36) & 2) == 0 && *(char *)(a2 + 410) >= 0 )
    return 0;
  if ( a1 )
  {
    *(_DWORD *)(a2 + 488) = 3;
  }
  else if ( a3 - *(_DWORD *)(a2 + 492) < 0 )
  {
    return 0;
  }
  v7 = *(_DWORD *)(a2 + 496);
  if ( (unsigned int)(a3 - v7) < 6 )
  {
    *(_DWORD *)(a2 + 492) = v7 + 6;
    if ( v7 == -6 )
      *(_DWORD *)(a2 + 492) = 1;
    return 0;
  }
  v9 = *(_DWORD *)(a2 + 488);
  if ( !v9 )
    goto LABEL_24;
  v10 = a3 + 32;
  if ( a3 == -32 )
    v10 = 1;
  v11 = v9 - 1;
  *(_DWORD *)(a2 + 492) = v10;
  *(_DWORD *)(a2 + 488) = v11;
  if ( !v11 )
  {
LABEL_24:
    do
    {
      v12 = 1664525 * IppRandomValue + 1013904223;
      v13 = IppRandomValue;
    }
    while ( v13 != _InterlockedCompareExchange(&IppRandomValue, v12, IppRandomValue) );
    v14 = ((800 * (unsigned __int64)v12) >> 32) + a3 + 400;
    if ( !v14 )
      v14 = 1;
    *(_DWORD *)(a2 + 492) = v14;
  }
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(a2);
  *a4 = LinkLocalUnicastAddress;
  if ( !LinkLocalUnicastAddress )
    return 0;
  v16 = *(_BYTE *)(a2 + 410);
  if ( v16 < 0 )
    *(_BYTE *)(a2 + 410) = v16 & 0x7F;
  return 1;
}
