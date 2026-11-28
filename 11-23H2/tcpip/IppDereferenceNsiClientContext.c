/*
 * XREFs of IppDereferenceNsiClientContext @ 0x1C00AC4B4
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 *     IppNotifySitePrefixChange @ 0x1C001975C (IppNotifySitePrefixChange.c)
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C008D100 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0098B30 (IppNotifyAddressChangeAtPassive.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0099A70 (IppNotifyRouteChangeAtPassive.c)
 *     IppNotifyRouteChange @ 0x1C0099C18 (IppNotifyRouteChange.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BA9C8 (IppNotifyEchoRequestChange.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00BE280 (IppNotifyEchoRequestChangeWorker.c)
 *     IpDeregisterEchoRequestChangeNotification @ 0x1C00C0240 (IpDeregisterEchoRequestChangeNotification.c)
 *     IpDeregisterInterfaceChangeNotification @ 0x1C017DFF0 (IpDeregisterInterfaceChangeNotification.c)
 *     IpDeregisterNeighborChangeNotification @ 0x1C0181150 (IpDeregisterNeighborChangeNotification.c)
 *     IpDeregisterRouteChangeNotification @ 0x1C0182F30 (IpDeregisterRouteChangeNotification.c)
 *     IpDeregisterSitePrefixChangeNotification @ 0x1C0182F50 (IpDeregisterSitePrefixChangeNotification.c)
 *     IppNotifySitePrefixChangeAtPassive @ 0x1C0185E10 (IppNotifySitePrefixChangeAtPassive.c)
 *     IpDeregisterAddressChangeNotification @ 0x1C018B750 (IpDeregisterAddressChangeNotification.c)
 *     IpDeregisterMulticastForwardingChangeNotification @ 0x1C019A8A0 (IpDeregisterMulticastForwardingChangeNotification.c)
 *     IppNotifyMfeChange @ 0x1C019BC44 (IppNotifyMfeChange.c)
 *     IppNotifyMfeChangeWorker @ 0x1C019BE70 (IppNotifyMfeChangeWorker.c)
 *     IpDeregisterPhysicalInterfaceChangeNotification @ 0x1C019DB60 (IpDeregisterPhysicalInterfaceChangeNotification.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C019E33C (IppPhysicalInterfaceRequestNotification.c)
 *     IppPhysicalInterfaceRequestNotificationWorker @ 0x1C019E450 (IppPhysicalInterfaceRequestNotificationWorker.c)
 *     Ipv6DeregisterRouterInformationChangeNotification @ 0x1C01B3E40 (Ipv6DeregisterRouterInformationChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChange @ 0x1C01B4038 (Ipv6NotifyPotentialRouterChange.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x1C01B54C0 (Ipv6pNotifyRouterInformationChange.c)
 *     Ipv6pNotifyRouterInformationChangeWorker @ 0x1C01B5600 (Ipv6pNotifyRouterInformationChangeWorker.c)
 *     Ipv6DeregisterPotentialRouterChangeNotification @ 0x1C0252FB0 (Ipv6DeregisterPotentialRouterChangeNotification.c)
 *     Ipv6NotifyPotentialRouterChangeAtPassive @ 0x1C0252FD0 (Ipv6NotifyPotentialRouterChangeAtPassive.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferenceNsiClientContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19536), 0xFFFFFFFE) == 3 )
    NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(a1 + 19528) + 16LL));
}
