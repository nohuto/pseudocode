/*
 * XREFs of RtlFreeUnicodeString
 * Callers:
 *     EtwpCreateFile
 *     EtwpFlushUmLogger
 *     EtwpFreeLoggerContext
 *     EtwpGenerateFileName
 *     EtwpInitLoggerContext
 *     EtwpUpdateUmLogger
 *     LdrpCheckAppDirType
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeProcess
 *     LdrpLogDllStateEx2
 *     LdrpLogEtwDllSearchResults
 *     LdrpQuerySxSMUIFile
 *     LdrpSnapKernelBaseExtensions
 *     LdrResSearchResource
 *     LdrSetDllDirectory
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     RtlCreateServiceSid
 *     RtlCreateVirtualAccountSid
 *     RtlDeriveCapabilitySidsFromName
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlDosSearchPath_Ustr
 *     RtlEqualDomainName
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetImageFileMachines
 *     RtlIsApiSetImplemented
 *     RtlIsNameInExpression
 *     RtlIsNameInUnUpcasedExpression
 *     RtlOpenCurrentUser
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpConstructCrossVmObjectPath
 *     RtlpCreateIFEOKeyFilterKey
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     RtlpTpIoDllLoaded
 *     sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 *     sxsisol_RespectDotLocal
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     NtdllpFreeStringRoutine
 */

void __stdcall RtlFreeUnicodeString(PUNICODE_STRING UnicodeString)
{
  wchar_t *Buffer; // rcx

  Buffer = UnicodeString->Buffer;
  if ( Buffer )
  {
    NtdllpFreeStringRoutine(Buffer);
    *UnicodeString = 0LL;
  }
}
