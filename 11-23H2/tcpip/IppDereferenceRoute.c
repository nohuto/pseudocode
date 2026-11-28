/*
 * XREFs of IppDereferenceRoute @ 0x1C0099BE8
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     IppSetRouteInPath @ 0x1C002BDEC (IppSetRouteInPath.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076A68 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0077840 (IppSetNextHopInPathUnderLock.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0091AAC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C00938E0 (IppGetHostRouteRW.c)
 *     IppDeleteUnicastRoute @ 0x1C00999D4 (IppDeleteUnicastRoute.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0099A70 (IppNotifyRouteChangeAtPassive.c)
 *     IppCreateUnicastRoute @ 0x1C009E098 (IppCreateUnicastRoute.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A0C44 (IppAddOrDeletePersistentRoutes.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00B4FE4 (IppCleanupRouteListInLookupContext.c)
 *     IppCancelSetAllRouteParameters @ 0x1C01838B4 (IppCancelSetAllRouteParameters.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01839B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1C0196ED8 (IppIpsFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C019D2F0 (IppDetermineLinkLocalScopeId.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01B4830 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     IppFreeRoute @ 0x1C0099DCC (IppFreeRoute.c)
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
