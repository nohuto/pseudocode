/*
 * XREFs of Ipv6pStartAdvertising @ 0x1C01B6250
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C007BB30 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C0094AD8 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0095BD0 (IppStartRouterDiscovery.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01B4830 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 408) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)&in6addr_allroutersonlink, a1, 0LL, &v3);
    if ( (int)result < 0 )
      return result;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    *(_BYTE *)(a1 + 408) |= 6u;
    *(_BYTE *)(a1 + 409) &= ~4u;
    IppStartRouterDiscovery(a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1);
  }
  return 0LL;
}
