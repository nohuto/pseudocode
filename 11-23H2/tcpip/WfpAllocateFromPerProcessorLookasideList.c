/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A80 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023FD0 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00508C4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0056780 (WfpCreateProcessNotifyRoutine.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C00573AC (WfpShimGetStorageForClassifyValues.c)
 *     AleEdgeIFsCacheAction @ 0x1C005A554 (AleEdgeIFsCacheAction.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00647D8 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0069A6C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A84E0 (WfpAlepAuthorizeAccept.c)
 *     TlShimDirectClassify @ 0x1C00AFED0 (TlShimDirectClassify.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BB380 (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00BBCF0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00BC3A8 (WfpAleInsertCredentialInformation.c)
 *     WfpAlepSecureSocketDelete @ 0x1C00BF7B0 (WfpAlepSecureSocketDelete.c)
 *     WfpAleInsertProcessInformation @ 0x1C00C20E8 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00C2B18 (WfpAleCaptureKnownProcessFileName.c)
 *     InetStartInspectionModule @ 0x1C00C4FAC (InetStartInspectionModule.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D3758 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015C2BC (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C01684D0 (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C016B3B0 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0171224 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0248080 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C02480DC (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C02690E4 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0269184 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rax

  v3 = a1 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v3 + 176) )
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64));
  *a2 = v4;
  if ( v4 )
    return 0LL;
  v8 = WfpReportSysErrorAsNtStatus(v5, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  v6 = v8;
  if ( v8 )
    WfpReportError(v8, "WfpAllocateFromPerProcessorLookasideList");
  return v6;
}
