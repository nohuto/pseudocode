/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C00B0F78 (WfpIsLayerOffloadPossible.c)
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C01A96F0 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C02628C8 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpBufferCopy @ 0x1C017CE40 (WfpBufferCopy.c)
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  PVOID *v3; // r14
  __int64 v7; // rbp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v3 = (PVOID *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
    v7 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264));
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 264);
    AleReleaseEndpointLock(a1, &LockHandle);
    if ( v7 )
    {
      WfpNamedPoolFree(0x52537049u, v3);
      *v3 = 0LL;
      *(_DWORD *)a2 = 0;
      WfpReportError(v7, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
    return v7;
  }
  return v2;
}
