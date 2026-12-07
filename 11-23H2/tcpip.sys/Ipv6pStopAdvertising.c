/*
 * XREFs of Ipv6pStopAdvertising
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAndDereferenceMulticastGroup
 *     IppStartRouterDiscovery
 *     Ipv6pResetAutoConfiguredSettings
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 408) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 408) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
