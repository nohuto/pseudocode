/*
 * XREFs of IopGetRegistryValue
 * Callers:
 *     IoInitializeLiveDump
 *     IoOpenDriverRegistryKey
 *     IopAllowRemoteDASD
 *     IopBuildFullDriverPath
 *     IopCopyBootLogRegistryToFile
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValues
 *     IopInitializeBootDrivers
 *     IopInitializeDeviceInstanceKey
 *     IopInitializeDumpPolicySettings
 *     IopInitializeOfflineCrashDump
 *     IopInitializePlugPlayServices
 *     IopInitializeSystemDrivers
 *     IopIsBitlockerOn
 *     IopIsReportedAlready
 *     IopLiveDumpInitRegistrySettings
 *     IopLoadDriver
 *     IopQuerySecureDeviceClassState
 *     IopReadDumpRegistry
 *     IopSafebootDriverLoad
 *     NtEnableLastKnownGood
 *     PiCreateDriverSwDeviceCallback
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgMigrateDevice
 *     PiDevCfgMigrateRootDevice
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgQueryPolicyEnabled
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableConstant
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableKeyCopy
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgResolveVariableSwitchCase
 *     PiDevCfgVerifyService
 *     PiDrvDbResolveFilePathKeyValues
 *     PiFindDevInstMatch
 *     PiGetDeviceRegistryProperty
 *     PiGetServiceNameInfo
 *     PiInitCacheGroupInformation
 *     PipApplyFunctionToServiceInstances
 *     PipCheckDependencies
 *     PipCheckForDenyExecute
 *     PipCheckSystemFirmwareUpdated
 *     PipDmgInitReadGroupPolicy
 *     PipGetDriverKsrGuidRegistryValue
 *     PipGetDriverTagPriority
 *     PipHardwareConfigInit
 *     PipServiceInstanceToDeviceInstance
 *     PipUpdateAsyncOptionsCallback
 *     PipUpdateSetupInProgress
 *     PiRearrangeDeviceInstances
 *     PnpBootDeviceWait
 *     PnpCheckPossibleBootStartDriver
 *     PnpDriverLoadingFailed
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpGetRegistryDword
 *     PnpPrepareDriverLoading
 *     PnpReadDeviceConfiguration
 *     PpInitGetGroupOrderIndex
 *     SecureDump_ReadRegistry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall IopGetRegistryValue(HANDLE KeyHandle, const WCHAR *a2, int a3, _QWORD *a4)
{
  NTSTATUS result; // eax
  __int64 v9; // rax
  int v10; // ebx
  ULONG Length; // ebx
  PVOID Pool2; // rdi
  NTSTATUS v13; // ebx
  PVOID v14; // rbx
  NTSTATUS v15; // edi
  ULONG ResultLength; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-20h] BYREF

  ValueName = 0LL;
  ResultLength = 0;
  result = RtlInitUnicodeStringEx(&ValueName, a2);
  if ( result >= 0 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( a2[v9] );
    v10 = (2 * v9 + 31) & 0xFFFFFFF8;
    if ( a3 )
    {
      Length = (a3 + v10 + 7) & 0xFFFFFFF8;
    }
    else
    {
      Length = v10 + 4;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'eKoI');
    if ( Pool2 )
    {
      v13 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, Pool2, Length, &ResultLength);
      if ( v13 >= 0 )
      {
        *a4 = Pool2;
        return 0;
      }
      ExFreePoolWithTag(Pool2, 0);
      if ( v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL )
      {
        return v13;
      }
      v14 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'eKoI');
      if ( v14 )
      {
        v15 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValueFullInformation, v14, ResultLength, &ResultLength);
        if ( v15 < 0 )
        {
          ExFreePoolWithTag(v14, 0);
          return v15;
        }
        *a4 = v14;
        return 0;
      }
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  return result;
}
