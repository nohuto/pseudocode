/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C004FADC
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C0029730 (WfpAlepTokenInformationCleanup.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004D800 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C004D8B4 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004DD80 (WfpAleForceReclassifyLayer.c)
 *     LruCleanupDpcRoutine @ 0x1C004E090 (LruCleanupDpcRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C0055EA0 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0067620 (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     AleAcceptRedirectRecordFree @ 0x1C01636CC (AleAcceptRedirectRecordFree.c)
 *     AleRedirectRecordFree @ 0x1C0164A70 (AleRedirectRecordFree.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016CBEC (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016F924 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C016FAF0 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C016FBF8 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016FD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0171734 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C01717D0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAleQueryTokenById @ 0x1C0172B38 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0172D24 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
      v3 |= 2u;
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
        return WfpPoolFree(&v6);
    }
  }
  return result;
}
