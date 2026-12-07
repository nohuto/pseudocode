/*
 * XREFs of _SysCtxRegOpenKey
 * Callers:
 *     _CmAppendDeclarativeFilterLevel
 *     _CmClassSubkeyCallback
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmIsDeviceInContainer
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _PnpCtxOpenContextBaseKey
 *     _PnpCtxOpenContextNodeBaseKey
 *     _PnpCtxRegOpenKey
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpOpenPropertiesKey
 *     _SysCtxRegOpenCurrentUserKey
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbInitializeDatabaseNodeVersion
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     PiCMDeleteDeviceKey
 *     PiCreateDriverSwDeviceCallback
 *     PiCreateDriverSwDevices
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgCopyVariableData
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDqDeleteUserObjectFromLoadedHives
 *     PiDqOpenUserObjectRegKey
 *     PiDrvDbCreateNode
 *     PiDrvDbLoadNode
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbRegisterNode
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbResolveNodeFilePaths
 *     PipHardwareConfigClearStartOverrideCallback
 *     PipHardwareConfigOpenKey
 *     PnpCheckDriverDependencies
 *     PnpGetServiceStartType
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     _RegRtlOpenKeyTransacted
 */

__int64 __fastcall SysCtxRegOpenKey(__int64 a1, __int64 a2, const WCHAR *a3, ULONG a4, ACCESS_MASK a5, HANDLE *a6)
{
  if ( a1 )
  {
    return RegRtlOpenKeyTransacted(a2, a3, a4, a5, a6, *(_QWORD *)(a1 + 8));
  }
  else
  {
    return RegRtlOpenKeyTransacted(a2, a3, a4, a5, a6, 0LL);
  }
}
