/*
 * XREFs of IppTimerUpdateNextExpirationTick @ 0x1C0068E40
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002460 (Ipv6pHandleNeighborSolicitation.c)
 *     IppInsertNeighbor @ 0x1C0002FAC (IppInsertNeighbor.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllRouteParameters @ 0x1C000648C (IppCommitSetAllRouteParameters.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0007878 (IppHandleAddressLifetimeTimeout.c)
 *     IppNeighborTimeout @ 0x1C003D748 (IppNeighborTimeout.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C00664A4 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C0069384 (IppResetMulticastTimer.c)
 *     IppAllocatePathUnderLock @ 0x1C00850BC (IppAllocatePathUnderLock.c)
 *     IppUpdateInterface @ 0x1C009B200 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C009B6BC (IppUpdateInterfaceConfigurationFlags.c)
 *     IppStartUnicastAddressTimer @ 0x1C009BD04 (IppStartUnicastAddressTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C009C124 (IppRestartLinkLocalAddressConfiguration.c)
 *     IppStartRouterDiscovery @ 0x1C009CEA4 (IppStartRouterDiscovery.c)
 *     IppStartLinkLocalAddressConfiguration @ 0x1C00A18D4 (IppStartLinkLocalAddressConfiguration.c)
 *     IppStartNeighborTimer @ 0x1C00A9934 (IppStartNeighborTimer.c)
 *     IppUpdateSitePrefixTimer @ 0x1C00AABB4 (IppUpdateSitePrefixTimer.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AB180 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00C8774 (Ipv6pRestartRouterDnsTimer.c)
 *     IppStartEchoRequestTimer @ 0x1C00D089E (IppStartEchoRequestTimer.c)
 *     IppStartForwarding @ 0x1C0171CB4 (IppStartForwarding.c)
 *     IppStopForwarding @ 0x1C0171D98 (IppStopForwarding.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C01734AC (IppNeighborSetStartOrContinueTimer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0177708 (IppPathSetStartOrContinueTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C0177E14 (IppRefreshUnicastRoute.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C018C0F8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRestartMfeTimer @ 0x1C018DF2C (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C018E090 (IppStartMfeTimer.c)
 *     IppInsertReassembly @ 0x1C018E9E0 (IppInsertReassembly.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pStartAdvertising @ 0x1C01A22F0 (Ipv4pStartAdvertising.c)
 *     Ipv4pStopAdvertising @ 0x1C01A23C0 (Ipv4pStopAdvertising.c)
 *     Ipv6pAddPotentialRouter @ 0x1C01A6D90 (Ipv6pAddPotentialRouter.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C006B7BC (IppTimerReschedule.c)
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode )
  {
    if ( IppTimerInitialWakeupComplete )
    {
      v4 = (unsigned int)IppTimerNextExpirationTick;
      if ( a2 )
      {
        if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v4 = a2 - v2;
          if ( 5000000 * v4 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                       - IppTimerLastSetDueTime
                                       - UnbiasedInterruptTime) )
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
          LOBYTE(v4) = IppTimerAperiodicMode;
          IppTimerReschedule((unsigned int)v2, v4);
        }
      }
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
