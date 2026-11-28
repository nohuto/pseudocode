/*
 * XREFs of IppDereferenceRoute @ 0x1C0099468
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     IppSetRouteInPath @ 0x1C002BDAC (IppSetRouteInPath.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0072A70 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C00760C4 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C00762B0 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0076E9C (IppSetNextHopInPathUnderLock.c)
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C009132C (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0093160 (IppGetHostRouteRW.c)
 *     IppDeleteUnicastRoute @ 0x1C0099254 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00992F0 (IppNotifyRouteChangeAtPassive.c)
 *     IppCreateUnicastRoute @ 0x1C009D918 (IppCreateUnicastRoute.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A04C4 (IppAddOrDeletePersistentRoutes.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B46B4 (IppCleanupRouteListInLookupContext.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0182B74 (IppCancelSetAllRouteParameters.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0182C74 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1C0196178 (IppIpsFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C019C590 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01B3980 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C009964C (IppFreeRoute.c)
 */

__int64 __fastcall IppDereferenceRoute(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v2);
  return result;
}
