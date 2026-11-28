/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C005026C
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C0029770 (WfpAlepTokenInformationCleanup.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C004DF90 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C004E044 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004E364 (WfpAleEndpointTeardownHandler.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 *     WfpAleForceReclassifyLayer @ 0x1C004E510 (WfpAleForceReclassifyLayer.c)
 *     LruCleanupDpcRoutine @ 0x1C004E820 (LruCleanupDpcRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     CreateProcessNotifyRoutineEx @ 0x1C0056630 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0067D90 (WfpAleCaptureSecurityInformation.c)
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     AleAcceptRedirectRecordFree @ 0x1C016433C (AleAcceptRedirectRecordFree.c)
 *     AleRedirectRecordFree @ 0x1C01656E0 (AleRedirectRecordFree.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C016D85C (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0170594 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0170760 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0170868 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01709A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C01723A4 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C0172440 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAleQueryTokenById @ 0x1C01737A8 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0173994 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
