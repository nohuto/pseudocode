/*
 * XREFs of RtlAppendUnicodeStringToString
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     AVrfpLoadAndInitializeProvider
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpCodeAuthzInitialize
 *     LdrpFindKnownDll
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     LdrpSearchPath
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlpConstructCrossVmObjectPath
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     RtlpHpOverrideGCInterval
 *     RtlpWin32NtNameToNtPathName
 * Callees:
 *     memmove
 */

NTSTATUS RtlAppendUnicodeStringToString(PUNICODE_STRING Destination, PCUNICODE_STRING Source)
{
  unsigned int Length; // esi
  unsigned __int64 v4; // rcx
  wchar_t *v5; // r14

  Length = Source->Length;
  if ( !(_WORD)Length )
  {
    return 0;
  }
  v4 = Destination->Length;
  if ( (unsigned int)v4 + Length <= Destination->MaximumLength )
  {
    v5 = &Destination->Buffer[v4 >> 1];
    memmove(v5, Source->Buffer, Source->Length);
    Destination->Length += Length;
    if ( (unsigned int)Destination->Length + 1 < Destination->MaximumLength )
    {
      v5[(unsigned __int64)Length >> 1] = 0;
    }
    return 0;
  }
  return STATUS_BUFFER_TOO_SMALL;
}
