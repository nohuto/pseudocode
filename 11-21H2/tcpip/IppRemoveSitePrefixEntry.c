/*
 * XREFs of IppRemoveSitePrefixEntry @ 0x1C0091A74
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppDeleteSitePrefixes @ 0x1C0090C24 (IppDeleteSitePrefixes.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C0177D7C (IppRefreshSitePrefixLifetimeHelper.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppNotifySitePrefixChange @ 0x1C00AABEC (IppNotifySitePrefixChange.c)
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
  IppNotifySitePrefixChange(P, 2LL);
  ExFreePoolWithTag(P, 0);
}
