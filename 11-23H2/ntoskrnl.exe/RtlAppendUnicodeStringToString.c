/*
 * XREFs of RtlAppendUnicodeStringToString
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     AdtpAppendString
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildReplacementString
 *     AdtpBuildSidListString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpBuildStringListString
 *     AdtpBuildUserAccountControlString
 *     AdtpFormatPrefix
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     CmpAddDriverToList
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpGetCompleteFileName
 *     CmpInitCmRM
 *     CmpInitializeDriverStores
 *     CmpLoadHiveVolatile
 *     CmpNameFromAttributes
 *     CmpOpenSystemDriverHiveContext
 *     CmpQueryNameString
 *     CmpStartCLFSLog
 *     CmRealKCBToVirtualPath
 *     CmVirtualKCBToRealPath
 *     IopBootLog
 *     IopBuildFullDriverPath
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopGetDriverNameFromKeyNode
 *     IopGetRootDeviceId
 *     IopQueryRegistryKeySystemPath
 *     IopSafebootDriverLoad
 *     IopSymlinkRememberJunction
 *     IopValidateJunctionTarget
 *     IoQueryDeviceDescription
 *     KsepEvntLogShimsApplied
 *     MiGenerateSystemImageNames
 *     MiResolveImageReferences
 *     MiShowBadMapper
 *     MmCallDllInitialize
 *     ObGetSiloRootDirectoryPath
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     PiDrvDbMountNode
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveSystemFilePath
 *     PiDrvDbSetupNodeHive
 *     PiLastGoodRevertLastKnownDirectory
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 *     PnpLogVetoInformation
 *     PnpQueryRemoveLockedDeviceNode
 *     PopCreateHiberFile
 *     PspSiloInitializeSystemRootSymlink
 *     RtlpConstructCrossVmObjectPath
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     SdbResolveDatabaseEx
 *     SepAddTokenOriginClaim
 *     VrpBuildKeyPath
 *     VrpPreLoadKey
 * Callees:
 *     memmove
 */

NTSTATUS __stdcall RtlAppendUnicodeStringToString(PUNICODE_STRING Destination, PCUNICODE_STRING Source)
{
  unsigned int Length; // esi
  wchar_t *v4; // r14

  Length = Source->Length;
  if ( !(_WORD)Length )
  {
    return 0;
  }
  if ( Destination->Length + Length <= Destination->MaximumLength )
  {
    v4 = &Destination->Buffer[(unsigned __int64)Destination->Length >> 1];
    memmove(v4, Source->Buffer, Source->Length);
    Destination->Length += Length;
    if ( (unsigned int)Destination->Length + 1 < Destination->MaximumLength )
    {
      v4[(unsigned __int64)Length >> 1] = 0;
    }
    return 0;
  }
  return STATUS_BUFFER_TOO_SMALL;
}
