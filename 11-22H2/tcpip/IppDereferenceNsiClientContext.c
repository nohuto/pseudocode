/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C00ABC34
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 *     IppNotifySitePrefixChange @ 0x1C001975C (IppNotifySitePrefixChange.c)
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008C980 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00983B0 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00992F0 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C0099498 (IppNotifyRouteChange.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BA098 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00BD950 (IppNotifyEchoRequestChangeWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C00BF910 (IpDeregisterEchoRequestChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C017D330 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0180410 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C01821F0 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0182210 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C01850B0 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C018A9F0 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C0199B40 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C019AEE4 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C019B110 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C019CE00 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C019D5DC (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C019D6F0 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01B2F90 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01B3188 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B4610 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01B4750 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0251FB0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0251FD0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19536), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19528) + 16LL));
}
