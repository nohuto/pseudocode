/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint
 * Callers:
 *     IPSecDetermineSaMatchOutbound
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecInitiateTransportKeying
 *     IPSecValidateNLInfoOnInboundTransportModePacket
 *     WfpIsLayerOffloadPossible
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpBufferCopy
 *     WfpNamedPoolFree
 *     WfpReportError
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void **v3; // r14
  __int64 v7; // rbp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = (void **)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
    v7 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264), 'RSpI', v3);
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 264);
    AleReleaseEndpointLock(a1, &LockHandle);
    if ( v7 )
    {
      WfpNamedPoolFree('RSpI', v3);
      *v3 = 0LL;
      *(_DWORD *)a2 = 0;
      WfpReportError(v7, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
    return v7;
  }
  return v2;
}
