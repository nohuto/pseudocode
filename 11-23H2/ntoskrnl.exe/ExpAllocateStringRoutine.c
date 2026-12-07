/*
 * XREFs of ExpAllocateStringRoutine
 * Callers:
 *     AllocateOrValidateCharStringBuffer
 *     AllocateOrValidateUnicodeStringBuffer
 *     CmpInitCmRM
 *     CmpQueryNameString
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgBuildDriverNodeStrongName
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgSplitDriverConfigurationId
 *     PiDrvDbCreateNode
 *     PiDrvDbGetNodeSystemRoot
 *     PiDrvDbMountNode
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveNodeFilePaths
 *     PiDrvDbResolveSystemFilePath
 *     PiDrvDbSetupNodeHive
 *     PnpDuplicateUnicodeString
 *     RtlCreateUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlFormatCurrentUserKeyPath
 *     RtlpConstructCrossVmObjectPath
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpQueryRegistryDirect
 *     RtlStringFromGUIDEx
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToUTF8String
 *     RtlUTF8StringToUnicodeString
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall ExpAllocateStringRoutine(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'grtS');
}
