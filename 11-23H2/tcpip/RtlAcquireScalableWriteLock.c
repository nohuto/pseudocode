/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0016824
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0016020 (Ipv6EnumerateAllPaths.c)
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004E510 (WfpAleForceReclassifyLayer.c)
 *     IppValidatePath @ 0x1C005C304 (IppValidatePath.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00813C0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0086EC0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGarbageCollectRoutes @ 0x1C0089A70 (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C0089BA8 (IppValidatePaths.c)
 *     IppGarbageCollectPaths @ 0x1C0089E64 (IppGarbageCollectPaths.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C0092F54 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0094D14 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C0094EF0 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A17B4 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B2424 (TcpGetTcbConnectionObject.c)
 *     TcpUpdateFastopenKey @ 0x1C00C1064 (TcpUpdateFastopenKey.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CDC30 (InetCreateOrReferenceCompartmentById.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CE650 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0169AF4 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017EF30 (IppCommitSetAllSubInterfaceParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0183300 (IpNlpConfirmForwardReachability.c)
 *     IppFlushPaths @ 0x1C018486C (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C0186BA0 (IppUninitializePathSet.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B121C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B5CEC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B63C0 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01B653C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B6A34 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B76C4 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01D3E84 (InetDereferenceCompartmentById.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
