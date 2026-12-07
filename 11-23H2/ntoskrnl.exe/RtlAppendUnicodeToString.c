/*
 * XREFs of RtlAppendUnicodeToString
 * Callers:
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildReplacementString
 *     AdtpBuildSidListString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpBuildStringListString
 *     AdtpBuildUserAccountControlString
 *     AdtpFormatPrefix
 *     ApiSetpConstructPathToExtension
 *     AslpProcessMatchRegNode
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     BiResolveLocateDevice
 *     CmpAddDriverToList
 *     CmpBuildMachineHiveMountPoint
 *     CmpFinishSystemHivesLoad
 *     CmpFlushBackupHive
 *     CmpGetCompleteFileName
 *     CmpGetVirtualizationID
 *     CmpInitializeDriverStores
 *     CmpInitializePreloadedHive
 *     CmpLoadHiveVolatile
 *     CmpMachineHiveListInitialize
 *     CmpMountPreloadedHives
 *     CmpOpenSystemDriverHiveContext
 *     CmpQueryHiveRedirectionFileList
 *     CmRealKCBToVirtualPath
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     IopBuildGlobalSymbolicLinkString
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopGetDriverNameFromKeyNode
 *     IopGetRootDeviceId
 *     IopLoadDriver
 *     IopSafebootDriverLoad
 *     IopSymlinkRememberJunction
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoWMISuggestInstanceName
 *     KsepEvntLogShimsApplied
 *     LdrpGetResourceFileName
 *     MiShowBadMapper
 *     MmCallDllInitialize
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     PiDrvDbCreateNode
 *     PiDrvDbMountNode
 *     PiDrvDbSetupNodeHive
 *     PiLastGoodRevertLastKnownDirectory
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 *     PnpBuildCmResourceList
 *     PnpLogVetoInformation
 *     RtlFormatCurrentUserKeyPath
 *     RtlpConstructCrossVmObjectPath
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     SdbResolveDatabaseEx
 *     VrpBuildKeyPath
 *     VrpPreLoadKey
 * Callees:
 *     memmove
 */

NTSTATUS __stdcall RtlAppendUnicodeToString(PUNICODE_STRING Destination, PCWSTR Source)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // ebp
  wchar_t *v5; // rsi

  if ( !Source )
  {
    return 0;
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( Source[v3] );
  if ( v3 <= 0x7FFE )
  {
    v4 = (unsigned __int16)(2 * v3);
    if ( Destination->Length + v4 <= Destination->MaximumLength )
    {
      v5 = &Destination->Buffer[(unsigned __int64)Destination->Length >> 1];
      memmove(v5, Source, (unsigned __int16)(2 * v3));
      Destination->Length += v4;
      if ( (unsigned int)Destination->Length + 1 < Destination->MaximumLength )
      {
        v5[(unsigned __int64)v4 >> 1] = 0;
      }
      return 0;
    }
  }
  return STATUS_BUFFER_TOO_SMALL;
}
