/*
 * XREFs of DbgPrint
 * Callers:
 *     _invalid_parameter
 *     AVrfDllUnloadNotification
 *     AVrfInitializeVerifier
 *     AVrfpChainDuplicateVerificationLayers
 *     AVrfpDetectVerifiedExports
 *     AVrfpDllLoadNotificationInternal
 *     AVrfpDllUnloadNotificationInternal
 *     AVrfpEnableHandleVerifier
 *     AVrfpFindClosestThunkDuplicate
 *     AVrfpLoadAndInitializeProvider
 *     AVrfpSnapAlreadyLoadedDlls
 *     AVrfpSnapDllImports
 *     AVrfpVerifierStopInitialize
 *     LdrpGenericExceptionFilter
 *     RtlCreateHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCreateHeap
 *     RtlDebugDestroyHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlDestroyHeap
 *     RtlDetectHeapLeaks
 *     RtlDumpResource
 *     RtlGetUILanguageInfo
 *     RtlNtStatusToDosError
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAllocateHeap
 *     RtlpCheckBusyBlockTail
 *     RtlpCheckHeapSignature
 *     RtlpCoalesceFreeBlocks
 *     RtlpCommitBlock
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDecommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpHeapTrkLeakCallback
 *     RtlpInitializeLowFragHeapManager
 *     RtlpInsertFreeBlock
 *     RtlpMuiRegLoadRegistryInfo
 *     RtlpPageHeapStop
 *     RtlpPopulateListIndex
 *     RtlpPrintErrorInformation
 *     RtlpProtectHeap
 *     RtlpPushPageDescriptor
 *     RtlpQueryRegistryValues
 *     RtlpReAllocateHeap
 *     RtlpScanHeapAllocBlocks
 *     RtlpSetBlockInfo
 *     RtlpSetPreferredUILanguages
 *     RtlpTraceDatabaseInternalAdd
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 *     RtlpValidateHeapHeaders
 *     RtlpValidateHeapSegment
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlTraceDatabaseDestroy
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG DbgPrint(PCCH Format, ...)
{
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, Format);
  return vDbgPrintExWithPrefixInternal(&Flags, 101LL, 3LL, Format, (__int64 *)va, 1);
}
