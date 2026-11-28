/*
 * XREFs of Ipv6NsiReloadRegistryConfig @ 0x1C00D4290
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6ReloadRegistryConfig @ 0x1C00D42BC (Ipv6ReloadRegistryConfig.c)
 */

__int64 __fastcall Ipv6NsiReloadRegistryConfig(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 60) )
    return 3221225485LL;
  Ipv6ReloadRegistryConfig();
  return 0LL;
}
