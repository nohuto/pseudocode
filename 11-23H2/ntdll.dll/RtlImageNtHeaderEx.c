/*
 * XREFs of RtlImageNtHeaderEx
 * Callers:
 *     AVrfInitializeVerifier
 *     CsrClientConnectToServer
 *     LdrGetDllHandleByMapping
 *     LdrImageDirectoryEntryToLoadConfig
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpCodeAuthzInitialize
 *     LdrpFetchAddressOfSecurityCookie
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByMappingLockHeld
 *     LdrpGetFromMUIMemCache
 *     LdrpGetImportDescriptorForSnap
 *     LdrpGetProcedureAddress
 *     LdrpHandleProtectedDelayload
 *     LdrpInitializeExceptionTable
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpInitializeTls
 *     LdrpIsExecutableRelocatedImage
 *     LdrpLoadPatchedNtdll
 *     LdrpLocateMrdata
 *     LdrpMapDllWithSectionHandle
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpProcessMappedModule
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpSearchResourceSection_U
 *     LdrpSetProtection
 *     LdrpSnapModule
 *     LdrpUnsuppressAddressTakenIat
 *     LdrpValidateEntrySection
 *     LdrRelocateImageWithBias
 *     LdrVerifyImageMatchesChecksumEx
 *     LdrVerifyMappedImageMatchesChecksum
 *     RtlImageNtHeader
 *     RtlpImageDirectoryEntryToDataEx
 *     WerEscalationReadImageVersionInfoForModuleBase
 *     WerEscalationReadImageVersionInfoForModuleBaseSafe
 * Callees:
 *     RtlImageNtHeaderEx_ExceptionFilter
 */

NTSTATUS RtlImageNtHeaderEx(ULONG Flags, PVOID BaseOfImage, ULONG64 Size, PIMAGE_NT_HEADERS *OutHeaders)
{
  NTSTATUS result; // eax
  _IMAGE_NT_HEADERS64 *v5; // r10
  char v6; // r11
  unsigned int v7; // ecx

  result = 0;
  v5 = 0LL;
  if ( !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *OutHeaders = 0LL;
  if ( (Flags & 0xFFFFFFFC) != 0 || (char *)BaseOfImage - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 1) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    if ( Size < 0x40 )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  if ( *(_WORD *)BaseOfImage != 23117 )
  {
LABEL_16:
    result = STATUS_INVALID_IMAGE_FORMAT;
    goto LABEL_18;
  }
  v7 = *((_DWORD *)BaseOfImage + 15);
  if ( v6 && (v7 >= Size || v7 >= 0xFFFFFFE7 || (unsigned __int64)v7 + 24 >= Size) )
  {
    result = STATUS_INVALID_IMAGE_FORMAT;
    v5 = 0LL;
    goto LABEL_18;
  }
  if ( v7 < 0x10000000 )
  {
    v5 = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + v7);
    if ( v5 >= BaseOfImage && v5->Signature == 17744 )
    {
      goto LABEL_18;
    }
    goto LABEL_16;
  }
  result = STATUS_INVALID_IMAGE_FORMAT;
  v5 = 0LL;
LABEL_18:
  if ( result >= 0 )
  {
    *OutHeaders = v5;
  }
  return result;
}
