/*
 * XREFs of Ipv6NsiReloadRegistryConfig
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6ReloadRegistryConfig
 */

__int64 __fastcall Ipv6NsiReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
  {
    return 3221225485LL;
  }
  Ipv6ReloadRegistryConfig();
  return 0LL;
}
