/*
 * XREFs of IppDereferenceLocalAddress
 * Callers:
 *     Icmpv4HandleRouterAdvertisement
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     InetDereferenceNextHopAf
 *     IpFlcReceivePreValidatedPackets
 *     IpFlcReturnNetworkAddressList
 *     IpGetAllLocalAnycastAddressParameters
 *     IpGetAllLocalUnicastAddressParameters
 *     IpGetAllResolveNeighborParameters
 *     IpInvalidatePathCachedInformation
 *     IpIpsProviderDereferenceNextHop
 *     IpIpsProviderFindNextHop
 *     IpIpsProviderSendIcmpError
 *     IpNlpDereferenceLocalAddress
 *     IpNlpDereferenceNextHop
 *     IpNlpQueryPathInformation
 *     IpNlpReferenceLocalAddress
 *     IpNlpValidateLocalAddress
 *     IppActiveReferenceWorker
 *     IppAddressSetTimeout
 *     IppAddWolForAddress
 *     IppCleanupForwardPathPrimitive
 *     IppCleanupLocalAddress
 *     IppCleanupPathPrimitive
 *     IppCleanupRouteListInLookupContext
 *     IppCommitSetAllLocalAddressParameters
 *     IppCompleteIpsReceiveContext
 *     IppConfigureIscsiAddress
 *     IppCreateBroadcastAddressForRoute
 *     IppCreateClonePacketForForwarding
 *     IppCreateCopyPacketForForwarding
 *     IppCreateLocalTemporaryAddress
 *     IppDadFailed
 *     IppDeleteBroadcastAddressForRoute
 *     IppDereferenceLocalUnicastAddress
 *     IppDispatchSendPacketHelper
 *     IppEnumerateInterfaceAddresses
 *     IppEvaluateSortInformationEx
 *     IppFillPathRodUnderLock
 *     IppFindAddressInAddressSet
 *     IppFindAddressOnInterface
 *     IppFindAddressOnInterfaceUnderLock
 *     IppFindBestSourceAddressOnHost
 *     IppFindInterfaceByAddress
 *     IppFindLocalAddress
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindNextHopAtDpc
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopAtDpcHelper
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppFindOrCreatePath
 *     IppFindPathUnderLock
 *     IppFragmentPackets
 *     IppFreeFlatAddressSet
 *     IppFreePacket
 *     IppFreeRoute
 *     IppGarbageCollectPaths
 *     IppGetAllBestRouteParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetInterfaceIndexFromSocketOption
 *     IppHandleAddressLifetimeTimeout
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppHandleWolContextEviction
 *     IppInjectIpsPackets
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectQueryRealNextHopInterfaceWorker
 *     IppInterfaceRundown
 *     IppIpsFindNextHopWithRestrictions
 *     IppJoinPath
 *     IppNeighborSetTimeout
 *     IppNeighborSolicitationWorker
 *     IppNotifyAddressChangeAtPassive
 *     IppPersistentRoutesWorker
 *     IppPktMonRegisterInterface
 *     IppProcessMulticastDiscoveryTimeoutEvents
 *     IppProcessPhysicalInterfaceRequest
 *     IppRateLimitIcmp
 *     IppReceivePacketForPromiscuousListener
 *     IppRedirectPath
 *     IppRefreshForwardPathUnderLock
 *     IppRemoveLocalEphemeralAddressUnderLock
 *     IppRemoveWolForAddress
 *     IppSendDirect
 *     IppSendError
 *     IppSetAllLocalAddressParameters
 *     IppSetNextHopInPathUnderLock
 *     IppSetWolParametersWorker
 *     IppUpdateAddressTypeUnderLock
 *     IppUpdatePathNotificationAtPassiveLevel
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppUpdateWolForAllAddresses
 *     IppValidatePaths
 *     IppValidatePathUnderLock
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllRouteParameters
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pAddressInterface
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pInterfaceSetTimeout
 *     Ipv4pProcessOptionsPostForwarding
 *     Ipv4pProcessTimestampOption
 *     Ipv4pReassemblyTimeout
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pRouterDiscoveryTimeout
 *     Ipv4SetAllPathParameters
 *     Ipv4SetAllRouteParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pAddressInterface
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pInterfaceSetTimeout
 *     Ipv6pReassemblyTimeout
 *     Ipv6pRouterDiscoveryTimeout
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6pSendNeighborSolicitation
 *     Ipv6pSendRedirectHelper
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 *     Ipv6SetAllPathParameters
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionObject
 *     TcpNotifyTcbDelay
 *     TcpPtoTimeout
 *     TcpTcbKeepAliveSend
 *     TcpUpdatePathInfoTcb
 *     UdpSendMessages
 *     WfpAleAuthorizeConnect
 *     WfpAleFindAndAcquireTcb
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepEndpointCleanup
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpAleReleaseAsyncCompletionLocalContext
 *     WfpAleSetBoundLocalAddress
 *     WfpIpAddressCheckAndAdd
 * Callees:
 *     IppCleanupLocalAddress
 *     IppDereferenceLocalMulticastAddress
 */

void __fastcall IppDereferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r9

  if ( *(_DWORD *)(a1 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress((char *)a1);
  }
  else
  {
    v1 = *(_QWORD *)(a1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v1
                                      + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress((PVOID)a1);
    }
  }
}
