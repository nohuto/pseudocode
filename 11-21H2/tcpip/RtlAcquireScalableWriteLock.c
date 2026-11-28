/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0087A78
 * Callers:
 *     IpNlpQueryPathInformation @ 0x1C0046B10 (IpNlpQueryPathInformation.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C0053880 (TcpGetTcbConnectionObject.c)
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0080EF0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C0087954 (TcpUpdateFastopenKey.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0087BA0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     IppValidatePaths @ 0x1C0090714 (IppValidatePaths.c)
 *     IppGarbageCollectPaths @ 0x1C0090CC0 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C0090E98 (IppGarbageCollectRoutes.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C009AABC (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x1C009C950 (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009CBC4 (Ipv6pResetAutoConfiguredRoutes.c)
 *     WfpAleForceReclassifyLayer @ 0x1C009F7A0 (WfpAleForceReclassifyLayer.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8F90 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IpNlpSuspectPathReachability @ 0x1C00B27F0 (IpNlpSuspectPathReachability.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00C14E0 (InetCreateOrReferenceCompartmentById.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0158E64 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C015A874 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C01709E0 (IppCommitSetAllSubInterfaceParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0174780 (IpNlpConfirmForwardReachability.c)
 *     IppFlushPaths @ 0x1C0176040 (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C0178154 (IppUninitializePathSet.c)
 *     IppValidatePath @ 0x1C0178A2C (IppValidatePath.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A28B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUninitializeRouterContext @ 0x1C01A8EB0 (Ipv6pUninitializeRouterContext.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01A902C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01A9524 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA3F4 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01CA724 (InetDereferenceCompartmentById.c)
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
