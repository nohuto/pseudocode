/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0023F90 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C0051038 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F08 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0055FF0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056C1C (WfpShimGetStorageForClassifyValues.c)
 *     AleEdgeIFsCacheAction @ 0x1C0059DD4 (AleEdgeIFsCacheAction.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0064068 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C00691EC (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00A7C60 (WfpAlepAuthorizeAccept.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     WfpAlepSetPeerTarget @ 0x1C00BAA50 (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00BB3C0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00BBA78 (WfpAleInsertCredentialInformation.c)
 *     WfpAlepSecureSocketDelete @ 0x1C00BEE80 (WfpAlepSecureSocketDelete.c)
 *     WfpAleInsertProcessInformation @ 0x1C00C17B8 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00C21E8 (WfpAleCaptureKnownProcessFileName.c)
 *     InetStartInspectionModule @ 0x1C00C467C (InetStartInspectionModule.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D2E7C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C015B6FC (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C0167860 (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C0167BC0 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C016A740 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01705B4 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0247080 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C02470DC (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0268094 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0268134 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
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
