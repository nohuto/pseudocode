/*
 * XREFs of WfpAleDecrementWaitRef @ 0x1C006A824
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C005E880 (CreateProcessNotifyRoutineEx.c)
 *     WfpAleDeleteRemoteEndpointLru @ 0x1C006992C (WfpAleDeleteRemoteEndpointLru.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleForceReclassifyLayer @ 0x1C009F7A0 (WfpAleForceReclassifyLayer.c)
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 *     WfpAleReleaseTokenInformation @ 0x1C00C8118 (WfpAleReleaseTokenInformation.c)
 *     WfpAlepUserTokenInformationCleanup @ 0x1C00C81F0 (WfpAlepUserTokenInformationCleanup.c)
 *     AleAcceptRedirectRecordFree @ 0x1C015489C (AleAcceptRedirectRecordFree.c)
 *     AleRedirectRecordFree @ 0x1C0155E10 (AleRedirectRecordFree.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C015E8F8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C016157C (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C0161750 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0161858 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0164624 (WfpAleQueryTokenById.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0164810 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
