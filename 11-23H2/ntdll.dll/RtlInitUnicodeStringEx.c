/*
 * XREFs of RtlInitUnicodeStringEx
 * Callers:
 *     AVrfInitializeVerifier
 *     CompatCachepLookupCdb
 *     LdrGetKnownDllSectionHandle
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindKnownDll
 *     LdrpHpatAllocationOptOut
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeProcess
 *     LdrpQueryIllegalCWDDevices
 *     RtlDoesFileExists_UEx
 *     RtlDosSearchPath_U
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetFullPathName_UEx
 *     RtlIsDosDeviceName_U
 *     RtlpComputeLangListCheckSum
 *     RtlpDosPathNameToRelativeNtPathName_U
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryEafPlusModuleList
 *     RtlQueryImageFileKeyOption
 *     RtlQueryImageMitigationPolicy
 *     RtlSetImageMitigationPolicy
 *     SbpResolveBasedOnName
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     <none>
 */

NTSTATUS RtlInitUnicodeStringEx(PUNICODE_STRING DestinationString, PCWSTR SourceString)
{
  unsigned __int64 v2; // rax
  unsigned __int16 v3; // ax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (wchar_t *)SourceString;
  if ( !SourceString )
  {
    return 0;
  }
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( SourceString[v2] );
  if ( v2 <= 0x7FFE )
  {
    v3 = 2 * v2;
    DestinationString->Length = v3;
    DestinationString->MaximumLength = v3 + 2;
    return 0;
  }
  return STATUS_NAME_TOO_LONG;
}
