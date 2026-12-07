/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList
 * Callers:
 *     AleEdgeIFsCacheAction
 *     InetStartInspectionModule
 *     IPSecCreateInboundPacketContext
 *     IPSecCreateOutboundSessionContext
 *     TlShimDirectClassify
 *     TlShimOptionalReauthorizeConnection
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAllocateSecureSocketPolicy
 *     WfpAleCaptureKnownProcessFileName
 *     WfpAleCreatePeerInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlePendOperation
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepSecureSocketDelete
 *     WfpAlepSetPeerTarget
 *     WfpAleSecureSocketAdd
 *     WfpCreateProcessNotifyRoutine
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpShimGetStorageForClassifyValues
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // rbx
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rax

  v3 = a1 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v3 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  }
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64));
  *a2 = v4;
  if ( v4 )
  {
    return 0LL;
  }
  v8 = WfpReportSysErrorAsNtStatus(v5, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
  v6 = v8;
  if ( v8 )
  {
    WfpReportError(v8, "WfpAllocateFromPerProcessorLookasideList");
  }
  return v6;
}
