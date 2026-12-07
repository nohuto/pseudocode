/*
 * XREFs of IppTimerUpdateNextExpirationTick
 * Callers:
 *     Icmpv4HandleRouterSolicitation
 *     IppAllocatePathUnderLock
 *     IppCommitSetAllRouteParameters
 *     IppCreatePhysicalInterfaceRequest
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppHandleAddressLifetimeTimeout
 *     IppInsertNeighbor
 *     IppInsertReassembly
 *     IppNeighborSetStartOrContinueTimer
 *     IppNeighborSetTimeout
 *     IppPathSetStartOrContinueTimer
 *     IppProcessMulticastDiscoveryQuery
 *     IppRefreshUnicastRoute
 *     IppResetMulticastTimer
 *     IppResolveNeighbor
 *     IppRestartLinkLocalAddressConfiguration
 *     IppRestartMfeTimer
 *     IppStartDadAnnouncementTimer
 *     IppStartEchoRequestTimer
 *     IppStartForwarding
 *     IppStartLinkLocalAddressConfiguration
 *     IppStartMfeTimer
 *     IppStartNeighborTimer
 *     IppStartRouterDiscovery
 *     IppStartUnicastAddressTimer
 *     IppStopForwarding
 *     IppUpdateInterface
 *     IppUpdateInterfaceConfigurationFlags
 *     IppUpdateSitePrefixTimer
 *     Ipv4pStartAdvertising
 *     Ipv4pStopAdvertising
 *     Ipv6pAddPotentialRouter
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pRestartRouterDnsTimer
 *     Ipv6pUpdateSitePrefix
 * Callees:
 *     IppTimerReschedule
 */

void __fastcall IppTimerUpdateNextExpirationTick(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  ULONGLONG UnbiasedInterruptTime; // rax

  v2 = a1;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  if ( IppTimerAperiodicMode )
  {
    if ( IppTimerInitialWakeupComplete )
    {
      v5 = (unsigned int)IppTimerNextExpirationTick;
      if ( a2 )
      {
        if ( IppTimerNextExpirationTick && (int)(a2 - IppTimerNextExpirationTick) >= 0 )
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v5 = a2 - v2;
          v4 = 5000000 * v5;
          if ( 5000000 * v5 >= (__int64)(IppTimerLastSetUnbiasedInterruptTime
                                       - IppTimerLastSetDueTime
                                       - UnbiasedInterruptTime) )
          {
            goto LABEL_7;
          }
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
            {
              IppTimerNextExpirationTick = 1;
            }
          }
          LOBYTE(v5) = IppTimerAperiodicMode;
          IppTimerReschedule((unsigned int)v2, v5, v4);
        }
      }
    }
  }
LABEL_7:
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
