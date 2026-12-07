/*
 * XREFs of AlpcpDereferenceBlobEx
 * Callers:
 *     AlpcConnectionDestroyProcedure
 *     AlpcCreateSecurityContext
 *     AlpcMessageDestroyProcedure
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCleanupProcessViews
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDeletePort
 *     AlpcpDeleteView
 *     AlpcpExposeAttributes
 *     AlpcpExposeHandleAttribute
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpForceUnlinkSecureView
 *     AlpcpImpersonateMessage
 *     AlpcpLocateSectionView
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpReleaseAttributes
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpReleaseViewAttribute
 *     AlpcRegionDestroyProcedure
 *     AlpcViewDestroyProcedure
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateSectionView
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSectionView
 *     NtAlpcDeleteSecurityContext
 *     NtAlpcRevokeSecurityContext
 *     NtSecureConnectPort
 * Callees:
 *     AlpcpDestroyBlob
 *     KeBugCheckEx
 */

void __fastcall AlpcpDereferenceBlobEx(ULONG_PTR BugCheckParameter2, int a2)
{
  signed __int64 BugCheckParameter4; // rdx

  BugCheckParameter4 = -a2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), -a2);
  if ( BugCheckParameter4 <= 0 )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x21uLL, BugCheckParameter4);
    }
    AlpcpDestroyBlob(BugCheckParameter2, 0);
  }
}
