/*
 * XREFs of AlpcpLockForCachedReferenceBlob
 * Callers:
 *     AlpcpAllocateMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCreateSectionView
 *     AlpcpCreateView
 *     AlpcpDisconnectPort
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttribute
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushQueue
 *     AlpcpForceUnlinkSecureView
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpPortQueryServerInfo
 *     AlpcpPrepareViewForDelivery
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveMessagePort
 *     AlpcpReleaseViewAttribute
 *     AlpcpSendCloseMessage
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcRegionDestroyProcedure
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcViewDestroyProcedure
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     KeBugCheckEx
 */

__int64 __fastcall AlpcpLockForCachedReferenceBlob(ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax

  ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter2 - 16), 0);
  *(_BYTE *)(BugCheckParameter2 - 32) |= 1u;
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), 0x10000uLL) + 0x10000;
  if ( result <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x26uLL, result);
  }
  return result;
}
