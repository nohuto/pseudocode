/*
 * XREFs of IppDereferenceRoute
 * Callers:
 *     IpNlpSuspectPathReachability
 *     IppAddOrDeletePersistentRoutes
 *     IppCancelSetAllRouteParameters
 *     IppCleanupPathPrimitive
 *     IppCleanupRouteListInLookupContext
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppCreateUnicastRoute
 *     IppDeleteUnicastRoute
 *     IppDetermineLinkLocalScopeId
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcHelper
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 *     IppGetHostRouteRW
 *     IppIpsFindNextHopWithRestrictions
 *     IppNotifyRouteChangeAtPassive
 *     IppRedirectPath
 *     IppSetNextHopInPathUnderLock
 *     IppSetRouteInPath
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     IppFreeRoute
 */

void __fastcall IppDereferenceRoute(__int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF) == 1 )
  {
    IppFreeRoute(&v1);
  }
}
