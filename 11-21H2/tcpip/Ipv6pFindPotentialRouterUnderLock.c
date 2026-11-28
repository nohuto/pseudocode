/*
 * XREFs of Ipv6pFindPotentialRouterUnderLock @ 0x1C01A75D0
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01A6930 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A6D90 (Ipv6pAddPotentialRouter.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Ipv6pFindPotentialRouterUnderLock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rcx

  v2 = (_QWORD *)(a1 + 472);
  v3 = *(_QWORD **)(a1 + 472);
  if ( v3 == v2 )
    return 0LL;
  while ( *(_QWORD *)((char *)v3 + 38) != a2[1] || *(_QWORD *)((char *)v3 + 30) != *a2 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == v2 )
      return 0LL;
  }
  return v3;
}
