/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1C00D0630
 * Callers:
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C01840C8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C0186FC0 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0187600 (IpIpsProviderSetInterfaceContext.c)
 *     IppInjectIpsPackets @ 0x1C0188518 (IppInjectIpsPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  if ( *(_BYTE *)(a1 + 40) )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u) )
    return 0;
  return v1;
}
