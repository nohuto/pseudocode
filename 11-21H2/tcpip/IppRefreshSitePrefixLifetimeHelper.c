/*
 * XREFs of IppRefreshSitePrefixLifetimeHelper @ 0x1C0177D7C
 * Callers:
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CBC4 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x1C018F794 (Ipv6SitePrefixMatch.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9974 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     IppRemoveSitePrefixEntry @ 0x1C0091A74 (IppRemoveSitePrefixEntry.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00AABB4 (IppUpdateSitePrefixTimer.c)
 */

char __fastcall IppRefreshSitePrefixLifetimeHelper(int a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r10d
  unsigned int v6; // eax
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax

  v4 = *(_DWORD *)(a3 + 28);
  if ( v4 == -1 )
  {
    v7 = -1;
  }
  else
  {
    v6 = a1 - *(_DWORD *)(a3 + 24);
    if ( v6 < v4 )
      v7 = v4 - v6;
    else
      v7 = 0;
  }
  v8 = *(_DWORD *)(a3 + 32);
  *(_DWORD *)(a3 + 28) = v7;
  if ( v8 == -1 )
  {
    v10 = -1;
  }
  else
  {
    v9 = a1 - *(_DWORD *)(a3 + 24);
    if ( v9 < v8 )
      v10 = v8 - v9;
    else
      v10 = 0;
  }
  *(_DWORD *)(a3 + 32) = v10;
  *(_DWORD *)(a3 + 24) = a1;
  if ( v7 > a4 )
  {
    *(_DWORD *)(a3 + 28) = a4;
    v7 = a4;
  }
  v11 = v10;
  if ( v10 > v7 )
    v11 = v7;
  *(_DWORD *)(a3 + 32) = v11;
  if ( v7 )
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
