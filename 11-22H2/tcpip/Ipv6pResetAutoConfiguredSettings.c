/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C0094358
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C0090C20 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009432C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01B48A4 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01B53A0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01B5410 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x1C0092CC4 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00943B0 (Ipv6pResetAutoConfiguredAddresses.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0094594 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C0094770 (Ipv6pResetAutoConfiguredDnsSettings.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 && IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 409) &= 0xFCu;
  return Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
}
