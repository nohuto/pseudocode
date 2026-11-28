/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0015D8C
 * Callers:
 *     IppInsertNeighbor @ 0x1C0017088 (IppInsertNeighbor.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0019DE8 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C001A064 (Ipv6pUpdateSitePrefix.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C001A33C (IppUpdateInterfaceConfigurationFlags.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C001C4F0 (IppCommitSetAllRouteParameters.c)
 *     IppAllocatePathUnderLock @ 0x1C002B934 (IppAllocatePathUnderLock.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0049BB8 (IppCreatePhysicalInterfaceRequest.c)
 *     IppNeighborSetTimeout @ 0x1C0078238 (IppNeighborSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C007ED9C (IppResolveNeighbor.c)
 *     IppUpdateInterface @ 0x1C0092DB0 (IppUpdateInterface.c)
 *     IppStartUnicastAddressTimer @ 0x1C00938A8 (IppStartUnicastAddressTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0094130 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C0095450 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C0095B5C (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartNeighborTimer @ 0x1C00A3220 (IppStartNeighborTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00A32C0 (IppUpdateSitePrefixTimer.c)
 *     IppStartDadAnnouncementTimer @ 0x1C00A3570 (IppStartDadAnnouncementTimer.c)
 *     IppResetMulticastTimer @ 0x1C00AA2A4 (IppResetMulticastTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C00B9900 (IppStartEchoRequestTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00D152C (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00D3684 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartForwarding @ 0x1C017F644 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C017F728 (IppStopForwarding.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C018105C (IppNeighborSetStartOrContinueTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C01851D8 (IppPathSetStartOrContinueTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C0185B88 (IppRefreshUnicastRoute.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C019946C (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C019B29C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C019B400 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C019BD50 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01AEE7C (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C01AFD90 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C01AFE60 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01B3410 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C0015900 (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  signed __int64 v4; // r8
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode && IppTimerInitialWakeupComplete && a2 )
  {
    if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v4 = 5000000 * (a2 - v2);
      if ( v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime - IppTimerLastSetDueTime - UnbiasedInterruptTime) )
        goto LABEL_7;
      ++IppTimerRescheduleCountDueToTimerRebasing;
    }
    else
    {
      IppTimerNextExpirationTick = a2;
    }
    if ( !IppTimerRescheduleInProgress )
    {
      if ( (unsigned int)++IppTimerRescheduleCount >= 2 )
      {
        IppTimerNextExpirationTick = v2 + 1;
        if ( (_DWORD)v2 == -1 )
          IppTimerNextExpirationTick = 1;
      }
      IppTimerReschedule(v2, IppTimerAperiodicMode, v4);
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
