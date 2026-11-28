/*
 * XREFs of Ipv6pResetAutoConfiguredSettings @ 0x1C009C8F8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C009C410 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009CE78 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01A8214 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C01A8D40 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C01A8DB0 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x1C009B338 (IppIsRouterDiscoveryEnabled.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C009C950 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CBC4 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C009CDA0 (Ipv6pResetAutoConfiguredAddresses.c)
 */

__int64 __fastcall Ipv6pResetAutoConfiguredSettings(__int64 a1, unsigned int a2)
{
  Ipv6pResetAutoConfiguredAddresses();
  Ipv6pResetAutoConfiguredRoutes(a1, a2);
  if ( (*(_BYTE *)(a1 + 408) & 2) == 0 && IppIsRouterDiscoveryEnabled(a1) )
    *(_BYTE *)(a1 + 409) &= 0xFCu;
  return Ipv6pResetAutoConfiguredDnsSettings(a1, a2);
}
