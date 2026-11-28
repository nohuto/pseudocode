/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C00963CC
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0003250 (IppNotifyNeighborChange.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppNotifyRouteChange @ 0x1C0095AEC (IppNotifyRouteChange.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0095CA0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0096120 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C00962A0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifySitePrefixChange @ 0x1C00AABEC (IppNotifySitePrefixChange.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C016FB80 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0172A50 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C01743C0 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C01743E0 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C01775F0 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C017D1C0 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C018C7D0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C018DB6C (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C018DDA0 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C018FAB0 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0190200 (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C0190310 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C0191D40 (IpDeregisterEchoRequestChangeNotification.c)
 *     IppNotifyEchoRequestChange @ 0x1C01923D0 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C01924F0 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01A6910 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01A6B00 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01A7F90 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01A80D0 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0247E40 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0247E60 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19536), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19528) + 16LL));
}
