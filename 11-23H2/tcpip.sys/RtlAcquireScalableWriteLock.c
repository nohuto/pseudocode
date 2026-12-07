/*
 * XREFs of RtlAcquireScalableWriteLock
 * Callers:
 *     InetCreateOrReferenceCompartmentById
 *     InetDereferenceCompartmentById
 *     IpNlpConfirmForwardReachability
 *     IpNlpSetPathInfo
 *     IpNlpSuspectPathReachability
 *     IppCommitSetAllInterfaceParameters
 *     IppCommitSetAllSubInterfaceParameters
 *     IppFlushPaths
 *     IppGarbageCollectPaths
 *     IppGarbageCollectRoutes
 *     IppRedirectPath
 *     IppUninitializePathSet
 *     IppValidatePath
 *     IppValidatePaths
 *     Ipv4pPathMtuDiscoveryTimeout
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv4pUpdatePathMtu
 *     Ipv6EnumerateAllPaths
 *     Ipv6pPathMtuDiscoveryTimeout
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pResetAutoConfiguredRoutes
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 *     Ipv6pUninitializeRouterContext
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdatePathMtu
 *     Ipv6pUpdateRDNSS
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpGetTcbConnectionObject
 *     TcpUpdateFastopenKey
 *     TcpUpdatePathInfoTcb
 *     WfpAleEnumEndpoints
 *     WfpAleForceReclassifyLayer
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAleStreamLayerChanged
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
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
      {
        ;
      }
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
