/*
 * XREFs of NtdllpFreeStringRoutine
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpCorInitialize
 *     LdrpEnclaveAddDependentModule
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 *     LdrpFreeUnicodeString
 *     LdrpGetFullPath
 *     LdrpGetNtPathFromDosPath
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitShimEngine
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDependentModuleW
 *     LdrpLoadDll
 *     LdrpLoadForwardedDll
 *     LdrpMapDllFullPath
 *     LdrpMapDllRetry
 *     LdrpMapDllSearchPath
 *     LdrpResetAppPackagesPath
 *     LdrUpdatePackageSearchPath
 *     RtlAnsiStringToUnicodeString
 *     RtlCreateUnicodeString
 *     RtlDosApplyFileIsolationRedirection_Ustr
 *     RtlDowncaseUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlFreeAnsiString
 *     RtlFreeOemString
 *     RtlFreeUnicodeString
 *     RtlFreeUTF8String
 *     RtlGetFullPathName_UstrEx
 *     RtlOemStringToUnicodeString
 *     RtlpConstructCrossVmObjectPath
 *     RtlpEnsureBufferSize
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetRegistryHandle
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUnicodeStringToUTF8String
 *     RtlUpcaseUnicodeString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 *     RtlUTF8StringToUnicodeString
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall NtdllpFreeStringRoutine(void *a1)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
