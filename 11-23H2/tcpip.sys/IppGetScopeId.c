/*
 * XREFs of IppGetScopeId
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     IpIpsProviderQueryAddressInformation
 *     IpIpsProviderSendIcmpError
 *     IppCommitSetAllMfeParameters
 *     IppCreateLocalAddress
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppGetForwardInjectionParameters
 *     IppNotifyAddressChangeAtPassive
 *     IppRedirectPath
 *     IppRouteToDestinationInternal
 *     IppValidatePathUnderLock
 *     IppValidateSetAllLocalAddressParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4pUpdatePathMtu
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppGetInterfaceScopeZoneInline
 */

__int64 __fastcall IppGetScopeId(unsigned int *a1, __int64 a2)
{
  char v3; // al
  int InterfaceScopeZoneInline; // eax
  int v5; // r8d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF);
  return v5 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
