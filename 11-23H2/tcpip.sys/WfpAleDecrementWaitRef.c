/*
 * XREFs of WfpAleDecrementWaitRef
 * Callers:
 *     AleAcceptRedirectRecordFree
 *     AleRedirectRecordFree
 *     CreateProcessNotifyRoutineEx
 *     LruCleanupDpcRoutine
 *     TcpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     WfpAleCaptureSecurityInformation
 *     WfpAleDereferenceEndpoint
 *     WfpAleEndpointTeardownHandler
 *     WfpAleForceReclassifyLayer
 *     WfpAlepCopyPeerTokenInformation
 *     WfpAlepEndpointCleanup
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAlepFreePeerTokenInformation
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 *     WfpAlepTokenInformationCleanup
 *     WfpAleQueryTokenById
 *     WfpAleReleaseTokenInformationById
 *     WfpAleSetOrClearPeerTokenInformation
 *     WfpAleTokenCleanupWorkQueueRoutine
 *     WfpAleVerifyIdentitiesEqual
 *     WfpExitProcessNotifyRoutine
 *     WfpLookupSecurityDescriptorAndUpdateCount
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAleDecrementWaitRef(__int64 a1)
{
  char v1; // r9
  signed __int32 v2; // edx
  unsigned __int32 v3; // ecx
  unsigned __int64 result; // rax
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 4);
  do
  {
    v2 = *(_DWORD *)a1;
    v3 = *(_DWORD *)a1 & 3 | (4 * (*(_DWORD *)a1 >> 2) - 4);
    if ( v1 && v3 < 4 )
    {
      v3 |= 2u;
    }
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)a1, v3, v2);
  }
  while ( v2 != (_DWORD)result );
  if ( v3 < 4 && (v3 & 3) != 1 )
  {
    v6 = *(void **)(a1 + 24);
    result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 8));
    if ( gAleDebugEnabled )
    {
      result = 0xBADBADFABADBADFAuLL;
      if ( v6 != (void *)0xBADBADFABADBADFALL )
      {
        return WfpPoolFree(&v6);
      }
    }
  }
  return result;
}
