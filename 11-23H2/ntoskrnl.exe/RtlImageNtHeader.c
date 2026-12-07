/*
 * XREFs of RtlImageNtHeader
 * Callers:
 *     ApiSetpFindImageSection
 *     CcInitializeBcbProfiler
 *     DbgkCreateThread
 *     DbgkMapViewOfSection
 *     DbgkpPostFakeThreadMessages
 *     DbgkpPostModuleMessages
 *     DbgkSendSystemDllMessages
 *     DbgLoadImageSymbols
 *     EtwpCovSampContextGetModule
 *     EtwpEnumerateAddressSpace
 *     EtwpFindDebugId
 *     EtwpQueryProcessOtherInfo
 *     ExpCovGetSectionInfo
 *     IoGetDumpHiberRanges
 *     IopAddCodeRegion
 *     IopInitializeBuiltinDriver
 *     IopIsNotNativeDriverImage
 *     IopLoadCrashdumpDriver
 *     IopLoadDriver
 *     IopUnloadDriver
 *     KeQueryKvaShadowRegion
 *     KiDumpParameterImages
 *     KiLockExtendedServiceTable
 *     KiShadowKernelSectionByAddress
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiUnshadowKernelSectionByAddress
 *     KiVerifyXcpt15
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpGetImageSize
 *     LdrpGetMappingFromCacheEntry
 *     LdrpMapResourceFile
 *     LdrpSetAlternateResourceModuleHandle
 *     MiActOnLargeKernelHalPages
 *     MiApplyBootLoadedDriversFixups
 *     MiApplyRetpolineFixupsToKernelAndHal
 *     MiCaptureImageExceptionValues
 *     MiCheckLargePageOk
 *     MiConstructLoaderEntry
 *     MiFreeKernelPadSections
 *     MiGetExportSectionExtents
 *     MiGetSystemAddressForImage
 *     MiHandleBootImage
 *     MiInitializeDriverImages
 *     MiLocateKernelSections
 *     MiLockdownSections
 *     MiLockPagableSections
 *     MiMapSystemImageWithLargePage
 *     MiProtectSystemImage
 *     MiSnapDriverRange
 *     MiUnlockDriverCode
 *     MiVerifyLargeSectionLayout
 *     MmCreatePeb
 *     MmGetSectionRange
 *     MmLoadSystemImageEx
 *     MmLockPagableDataSection
 *     MmResetDriverPaging
 *     NtSetSystemInformation
 *     PerfLogImageLoad
 *     PerfLogImageUnload
 *     PiLookupInDDBCache
 *     PiUpdateDriverDBCache
 *     PnpPrepareDriverLoading
 *     PnpTraceStartDevice
 *     PopEtGetProcessImageInfo
 *     PspMapSystemDll
 *     RtlCreateUserStack
 *     RtlpWow64CreateUserStack
 *     RtlQueryImageXfgFilter
 *     sub_140B1B730
 *     VfCheckImageCompliance
 *     VslpVerifySessionSpace
 * Callees:
 *     RtlImageNtHeaderEx
 */

PIMAGE_NT_HEADERS RtlImageNtHeader(PVOID BaseOfImage)
{
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+38h] [rbp+10h] BYREF

  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  return OutHeaders;
}
