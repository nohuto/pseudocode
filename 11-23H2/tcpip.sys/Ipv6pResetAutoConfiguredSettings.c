/*
 * XREFs of Ipv6pResetAutoConfiguredSettings
 * Callers:
 *     IppResetAutoConfiguredSettings
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pRemovePotentialRouter
 *     Ipv6pRouterSolicitationTimeout
 *     Ipv6pStartAdvertising
 *     Ipv6pStopAdvertising
 * Callees:
 *     IppIsRouterDiscoveryEnabled
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pResetAutoConfiguredRoutes
 */

void __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  Ipv6pResetAutoConfiguredAddresses(a1, a2);
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 && IppIsRouterDiscoveryEnabled(a1) )
  {
    *(_BYTE *)(a1 + 409) &= 0xFCu;
  }
  Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
}
