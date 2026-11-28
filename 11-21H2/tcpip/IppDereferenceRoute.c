/*
 * XREFs of IppDereferenceRoute @ 0x1C003E834
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C003A094 (IppFindNextHopAtDpcHelper.c)
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003D0B8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetRouteInPath @ 0x1C003D524 (IppSetRouteInPath.c)
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00421D8 (IppCleanupRouteListInLookupContext.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 *     IppAllocatePathUnderLock @ 0x1C00850BC (IppAllocatePathUnderLock.c)
 *     IppDeleteUnicastRoute @ 0x1C009100C (IppDeleteUnicastRoute.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0096120 (IppNotifyRouteChangeAtPassive.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C009A2A8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C009B424 (IppGetHostRouteRW.c)
 *     IppCreateUnicastRoute @ 0x1C00A642C (IppCreateUnicastRoute.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A8624 (IppAddOrDeletePersistentRoutes.c)
 *     IpNlpSuspectPathReachability @ 0x1C00B27F0 (IpNlpSuspectPathReachability.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0174D34 (IppCancelSetAllRouteParameters.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0174EA0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C018F230 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A7300 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C0092E4C (IppFreeRoute.c)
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
