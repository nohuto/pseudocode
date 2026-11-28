/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C000DC60 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0013880 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0014F50 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0015B68 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C005959C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C005E9D0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepAuthorizeSend @ 0x1C005F30C (WfpAlepAuthorizeSend.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAlepSecureSocketDelete @ 0x1C007E248 (WfpAlepSecureSocketDelete.c)
 *     WfpAlepSetPeerTarget @ 0x1C0088900 (WfpAlepSetPeerTarget.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00896D8 (WfpAleAllocateSecureSocketPolicy.c)
 *     AleEdgeIFsCacheAction @ 0x1C00AD4B4 (AleEdgeIFsCacheAction.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00AD5F4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B29E8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C00B6728 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x1C00B68E8 (WfpAleCaptureKnownProcessFileName.c)
 *     InetStartInspectionModule @ 0x1C00B893C (InetStartInspectionModule.c)
 *     WfpAleFindOrCreateUserTokenInformation @ 0x1C00C78CC (WfpAleFindOrCreateUserTokenInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00C7A3C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAddRemovePerProcessorContexts @ 0x1C014AF24 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleCreatePeerInformation @ 0x1C01591AC (WfpAleCreatePeerInformation.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlePendOperation @ 0x1C015C300 (WfpAlePendOperation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01621F4 (WfpAleInsertPeerInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C023D454 (WfpAleAcquireFqbnFromToken.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C023D4B0 (WfpAleAcquirePackageIdentityFromToken.c)
 *     IPSecCreateInboundPacketContext @ 0x1C025DE38 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C025DED0 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, PSLIST_ENTRY *a2)
{
  PSLIST_ENTRY *v2; // rdi
  __int64 ListIndex; // rbx
  PSLIST_ENTRY v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rax

  v2 = a2;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  ListIndex = PplpRetrieveListIndex(a1, a2);
  ++*(_DWORD *)(ListIndex + 20);
  v4 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v4 )
  {
    ++*(_DWORD *)(ListIndex + 24);
    v4 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(ListIndex + 48))(
                         *(unsigned int *)(ListIndex + 36),
                         *(unsigned int *)(ListIndex + 44),
                         *(unsigned int *)(ListIndex + 40),
                         ListIndex);
  }
  *v2 = v4;
  if ( v4 )
    return 0LL;
  v8 = WfpReportSysErrorAsNtStatus(v5, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  v6 = v8;
  if ( v8 )
    WfpReportError(v8, (int)"WfpAllocateFromPerProcessorLookasideList");
  return v6;
}
