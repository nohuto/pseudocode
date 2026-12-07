/*
 * XREFs of NtdllpAllocateStringRoutine
 * Callers:
 *     AllocateOrValidateCharStringBuffer
 *     AllocateOrValidateUnicodeStringBuffer
 *     LdrpAllocateFileNameBufferIfNeeded
 *     LdrpAllocateUnicodeString
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpGetFullPath
 *     LdrpLoadDependentModuleA
 *     LdrpLoadDependentModuleInternal
 *     LdrpSnapKernelBaseExtensions
 *     LdrUpdatePackageSearchPath
 *     RtlAnsiStringToUnicodeString
 *     RtlComputePrivatizedDllName_U
 *     RtlCreateUnicodeString
 *     RtlDosSearchPath_Ustr
 *     RtlDuplicateUnicodeString
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetFullPathName_UstrEx
 *     RtlpConstructCrossVmObjectPath
 *     RtlpEnsureBufferSize
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpQueryRegistryDirect
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUTF8StringToUnicodeString
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall NtdllpAllocateStringRoutine(SIZE_T a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
