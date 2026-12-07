/*
 * XREFs of _wcsnicmp
 * Callers:
 *     _RegRtlCreateTreeTransacted
 *     AslEnvVarQuery
 *     AslPathCleanUstr
 *     AslpEnvResolveVars
 *     AslpPathWildcardMakeLeaves
 *     BiCleanupLoadedStores
 *     BiCreateFileDeviceElement
 *     BiCreatePartitionDevice
 *     BiIsValidDiskDevice
 *     BiOpenSystemStore
 *     CmpGetSystemRelativeRegistryHiveFilePath
 *     CmpPreserveSystemHiveData
 *     EtwpApplyContainerFilter
 *     EtwpApplyExeFilter
 *     EtwpApplyPackageIdFilter
 *     EtwpAppStateChangeSummaryShouldLogCommandLine
 *     EtwpExpandFileName
 *     FContainCallBackAce
 *     GetAttributeName
 *     GetOperandValue
 *     GetOperatorIndexByName
 *     GetValueType
 *     IopCheckIfNotNativeDriver
 *     IopReplaceSymlinkPath
 *     IoVolumeDeviceNameToGuidPath
 *     LocalGetAclForString
 *     LocalGetSDControlForString
 *     LocalpGetStringForCondition
 *     LookupAccessMaskInTable
 *     LookupAceFlagsInTable
 *     LookupAceTypeInTable
 *     LookupSidInTable
 *     MiDriverLoadSucceeded
 *     NtSetSystemEnvironmentValueEx
 *     PiDevCfgMatchDriverConfigurationId
 *     PiDrvDbOverlayCopyKeys
 *     PiHotSwapGetDefaultBusRemovalPolicy
 *     PiSwFindSwDevice
 *     PiSwIrpCleanup
 *     PopIdleWakeAreIdenticalWakeSources
 *     punycode_decode
 *     punycode_encode
 *     SdbGetMergeRedirectPath
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpGetProcessHistory
 *     SdbpResolveMatchingFile
 *     SiIsValidDiskDevice
 *     VrpComparePath
 *     WmipGetGuidObjectInstanceInfo
 *     WmipPrepareWnodeSI
 * Callees:
 *     <none>
 */

int __cdecl wcsnicmp(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  int v3; // r9d
  size_t v4; // rbx
  const wchar_t *v5; // r11
  signed __int64 v6; // r10
  __int16 v7; // cx
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // r8

  v3 = 0;
  v4 = MaxCount;
  v5 = Str2;
  if ( MaxCount )
  {
    v6 = (char *)Str1 - (char *)Str2;
    do
    {
      v7 = *(const wchar_t *)((char *)v5 + v6);
      v8 = v7 + 32;
      if ( (unsigned __int16)(v7 - 65) > 0x19u )
      {
        v8 = *(const wchar_t *)((char *)v5 + v6);
      }
      v9 = *v5++;
      v10 = v9 + 32;
      if ( (unsigned __int16)(v9 - 65) > 0x19u )
      {
        v10 = v9;
      }
      --v4;
    }
    while ( v4 && v8 && v8 == v10 );
    return v8 - v10;
  }
  return v3;
}
