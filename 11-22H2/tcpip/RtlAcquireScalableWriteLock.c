/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0016824
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0016020 (Ipv6EnumerateAllPaths.c)
 *     IpNlpSuspectPathReachability @ 0x1C0016A10 (IpNlpSuspectPathReachability.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004DD80 (WfpAleForceReclassifyLayer.c)
 *     IppValidatePath @ 0x1C005BB84 (IppValidatePath.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0080A20 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0086520 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppGarbageCollectRoutes @ 0x1C00892F0 (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C0089428 (IppValidatePaths.c)
 *     IppGarbageCollectPaths @ 0x1C00896E4 (IppGarbageCollectPaths.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00927D4 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C0094594 (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C0094770 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A1034 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C00B1AF4 (TcpGetTcbConnectionObject.c)
 *     TcpUpdateFastopenKey @ 0x1C00C0734 (TcpUpdateFastopenKey.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00CD300 (InetCreateOrReferenceCompartmentById.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C00CDD20 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0168E84 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C017E270 (IppCommitSetAllSubInterfaceParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1C01825C0 (IpNlpConfirmForwardReachability.c)
 *     IppFlushPaths @ 0x1C0183B18 (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C0185E40 (IppUninitializePathSet.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B036C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01B5510 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01B568C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01B5B84 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B6814 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01D2E34 (InetDereferenceCompartmentById.c)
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
