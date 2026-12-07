/*
 * XREFs of Ipv6pStartAdvertising
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppStartRouterDiscovery
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 *     Ipv6pResetAutoConfiguredSettings
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 408) & 4) == 0 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock(
               (char *)&in6addr_allroutersonlink,
               (unsigned int *)a1,
               0LL,
               &v3);
    if ( (int)result < 0 )
    {
      return result;
    }
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    *(_BYTE *)(a1 + 408) |= 6u;
    *(_BYTE *)(a1 + 409) &= ~4u;
    IppStartRouterDiscovery(a1);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1);
  }
  return 0LL;
}
