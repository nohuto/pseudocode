/*
 * XREFs of IppRefreshSitePrefixLifetimeHelper @ 0x1C0186834
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0094D14 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x1C019D84C (Ipv6SitePrefixMatch.c)
 * Callees:
 *     IppRemoveSitePrefixEntry @ 0x1C008A03C (IppRemoveSitePrefixEntry.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A3A40 (IppUpdateSitePrefixTimer.c)
 */

char __fastcall IppRefreshSitePrefixLifetimeHelper(int a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r10d
  unsigned int v7; // eax
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax

  v4 = *(_DWORD *)(a3 + 28);
  if ( v4 == -1 )
  {
    v8 = -1;
  }
  else
  {
    v7 = a1 - *(_DWORD *)(a3 + 24);
    if ( v7 < v4 )
      v8 = v4 - v7;
    else
      v8 = 0;
  }
  v9 = *(_DWORD *)(a3 + 32);
  *(_DWORD *)(a3 + 28) = v8;
  if ( v9 == -1 )
  {
    v11 = -1;
  }
  else
  {
    v10 = a1 - *(_DWORD *)(a3 + 24);
    if ( v10 < v9 )
      v11 = v9 - v10;
    else
      v11 = 0;
  }
  *(_DWORD *)(a3 + 32) = v11;
  *(_DWORD *)(a3 + 24) = a1;
  if ( v8 > a4 )
  {
    *(_DWORD *)(a3 + 28) = a4;
    v8 = a4;
  }
  v12 = v11;
  if ( v11 > v8 )
    v12 = v8;
  *(_DWORD *)(a3 + 32) = v12;
  if ( v8 )
  {
    IppUpdateSitePrefixTimer(a1, a2, a3);
    return 1;
  }
  else
  {
    IppRemoveSitePrefixEntry((_QWORD *)a3);
    return 0;
  }
}
