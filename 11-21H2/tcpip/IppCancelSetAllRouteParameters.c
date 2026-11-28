/*
 * XREFs of IppCancelSetAllRouteParameters @ 0x1C0174D34
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppDereferenceRouteForUser @ 0x1C0090FD0 (IppDereferenceRouteForUser.c)
 */

__int64 __fastcall IppCancelSetAllRouteParameters(int a1, __int64 a2, __int64 a3)
{
  if ( a1 > 0 )
  {
    if ( a1 <= 2 )
    {
      if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
LABEL_6:
        IppDereferenceRouteForUser(a3, a2);
    }
    else if ( a1 == 6 )
    {
      goto LABEL_6;
    }
  }
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  return IppDereferenceRoute(a3);
}
