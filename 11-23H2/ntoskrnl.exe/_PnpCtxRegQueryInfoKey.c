/*
 * XREFs of _PnpCtxRegQueryInfoKey
 * Callers:
 *     _CmAppendDeclarativeFilterLevel
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDeviceIdMappedPropertyKeys
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbSetDeviceIdDriverInfMatches
 *     PiCMEnumerateSubKeys
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbResolveFilePathKeyValues
 *     PipMigrateCleanServiceCallback
 *     PipResetDevices
 *     PipUpdateDeviceProducts
 * Callees:
 *     _RegRtlQueryInfoKey
 */

__int64 __fastcall PnpCtxRegQueryInfoKey(
        __int64 a1,
        void *a2,
        _DWORD *a3,
        unsigned int *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  return RegRtlQueryInfoKey(a2, a3, a4, a5, a6, a7);
}
