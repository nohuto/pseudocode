/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1C00898BC
 * Callers:
 *     Ipv6pUpdateSitePrefix @ 0x1C001A064 (Ipv6pUpdateSitePrefix.c)
 *     IppDeleteSitePrefixes @ 0x1C0088BA8 (IppDeleteSitePrefixes.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0185AD4 (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     IppNotifySitePrefixChange @ 0x1C001975C (IppNotifySitePrefixChange.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 */

void __fastcall IppRemoveSitePrefixEntry(_QWORD *P)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // rdx
  PVOID *v4; // rax
  int v5; // eax

  v2 = (_DWORD *)P[2];
  v3 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  v5 = *((_DWORD *)P + 14);
  if ( v5 )
  {
    if ( v5 == 1 )
      --v2[133];
  }
  else
  {
    --v2[132];
  }
  IppDereferenceInterface(v2);
  IppNotifySitePrefixChange((__int64)P, 2);
  ExFreePoolWithTag(P, 0);
}
