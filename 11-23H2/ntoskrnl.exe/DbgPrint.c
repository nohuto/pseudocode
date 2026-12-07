/*
 * XREFs of DbgPrint
 * Callers:
 *     CcInitializeCacheMapInternal
 *     CcInsertIntoCleanSharedCacheMapList
 *     CmNotifyRunDown
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     ExpSetPendingUILanguage
 *     HalpAcpiFindRsdp
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiTableCacheInit
 *     HalpMapNvsArea
 *     HalpTimerWatchdogLogReset
 *     HalReturnToFirmware
 *     IopLoadDriver
 *     IopQueryLegacyBusInformation
 *     IopUnloadDriver
 *     ObpShutdownCloseHandleProcedure
 *     PoBroadcastSystemState
 *     PopWriteHeaderPages
 *     PopWriteImageHeader
 *     RtlCreateHeap
 *     RtlDestroyHeap
 *     RtlLCIDToCultureName
 *     RtlpAllocateHeap
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpInsertFreeBlock
 *     RtlpMuiRegLoadRegistryInfo
 *     RtlpPopulateListIndex
 *     RtlpQueryRegistryValues
 *     RtlpTraceDatabaseInternalAdd
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     ViIsBTSSupported
 *     x86BiosExecuteInterruptShadowed
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG DbgPrint(PCSTR Format, ...)
{
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, Format);
  return vDbgPrintExWithPrefixInternal(&Src, 0x65u, 3u, Format, va, 1);
}
