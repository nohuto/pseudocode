/*
 * XREFs of IpIpsProviderDereferenceNextHop
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 */

void __fastcall IpIpsProviderDereferenceNextHop(__int64 a1, _DWORD *a2)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  if ( *a2 == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)a2);
  }
  else if ( *a2 == 1701736521 )
  {
    IppDereferenceNeighbor((__int64)a2);
  }
}
