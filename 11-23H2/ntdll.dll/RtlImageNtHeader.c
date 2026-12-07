/*
 * XREFs of RtlImageNtHeader
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfpLoadAndInitializeProvider
 *     LdrpCorFixupImage
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetImageSize
 *     LdrpGetMappingFromCacheEntry
 *     LdrpLoadCustomNtdll
 *     LdrpMapResourceFile
 *     LdrpSetAlternateResourceModuleHandle
 *     RtlComputeImportTableHash
 *     RtlCreateUserStack
 *     RtlGetImageFileMachines
 *     RtlpFileIsWin32WithRCManifest
 *     SbpDetermineDllContext
 *     TpAllocPoolInternal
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
