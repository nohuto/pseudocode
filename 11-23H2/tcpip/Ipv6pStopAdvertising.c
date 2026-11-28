/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C01B62C0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0088F80 (IppFindAndDereferenceMulticastGroup.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0094AD8 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0095BD0 (IppStartRouterDiscovery.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 408) & 4) != 0 )
  {
    IppFindAndDereferenceMulticastGroup(a1, (__int64)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 408) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
