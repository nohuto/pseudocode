/*
 * XREFs of IppGetScopeId @ 0x1C0067678
 * Callers:
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0095CA0 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C0180EB0 (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppRouteToDestinationInternal @ 0x1C0184F30 (IppRouteToDestinationInternal.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0186C80 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01872A0 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C018C8EC (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C01A1058 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C01A2460 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A28B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C01A9CF0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA3F4 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C0087E54 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(__int64 a1, __int64 a2)
{
  char v3; // al
  int InterfaceScopeZoneInline; // eax
  int v5; // r8d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF);
  return v5 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
