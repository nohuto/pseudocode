/*
 * XREFs of IppAddSitePrefixEntry @ 0x1C00A39CC
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C001A064 (Ipv6pUpdateSitePrefix.c)
 * Callees:
 *     IppNotifySitePrefixChange @ 0x1C001975C (IppNotifySitePrefixChange.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A3A40 (IppUpdateSitePrefixTimer.c)
 */

__int64 __fastcall IppAddSitePrefixEntry(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // edx
  __int64 v6; // rax
  __int64 *v7; // rcx

  v2 = *(_QWORD *)(a2 + 16);
  v4 = *(_DWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == 1 )
      ++*(_DWORD *)(v2 + 532);
  }
  else
  {
    ++*(_DWORD *)(v2 + 528);
  }
  v6 = a1 + 8;
  v7 = *(__int64 **)(a1 + 16);
  if ( *v7 != v6 )
    __fastfail(3u);
  *(_QWORD *)(a2 + 8) = v7;
  *(_QWORD *)a2 = v6;
  *v7 = a2;
  *(_QWORD *)(v6 + 8) = a2;
  IppNotifySitePrefixChange(a2, 1);
  return IppUpdateSitePrefixTimer(*(unsigned int *)(a2 + 24), a1, a2);
}
