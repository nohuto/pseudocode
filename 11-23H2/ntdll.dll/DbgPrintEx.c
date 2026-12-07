/*
 * XREFs of DbgPrintEx
 * Callers:
 *     AVrfInitializeVerifier
 *     AvrfMiniLoadDll
 *     LdrpLoadResourceFromAlternativeModule
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlAssert
 *     RtlCreateActivationContext
 *     RtlDeactivateActivationContext
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlFindActivationContextSectionGuid
 *     RtlFindActivationContextSectionString
 *     RtlGetAssemblyStorageRoot
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCrackActivationContextStringSectionHeader
 *     RtlpFindActivationContextSection_CheckParameters
 *     RtlpFindUnicodeStringInSection
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpInsertAssemblyStorageMapEntry
 *     RtlpLocateActivationContextSection
 *     RtlpNotOwnerCriticalSection
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpQueryAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryFilesInAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextDetailedInformation
 *     RtlpQueryRunLevel
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlpValidateActivationContextData
 *     RtlpWaitOnCriticalSection
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryInformationActivationContext
 *     RtlReportCriticalFailure
 *     RtlUnhandledExceptionFilter2
 *     sxsisol_SearchActCtxForDllName
 *     TpCheckTerminateWorker
 *     TppCallbackCheckThreadAfterCallback
 *     UninitUser32Proc
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

ULONG DbgPrintEx(ULONG ComponentId, ULONG Level, PCCH Format, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Format);
  return vDbgPrintExWithPrefixInternal(&Flags, ComponentId, Level, (char *)Format, va, 1);
}
