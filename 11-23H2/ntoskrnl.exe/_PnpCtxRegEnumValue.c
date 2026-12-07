/*
 * XREFs of _PnpCtxRegEnumValue
 * Callers:
 *     _CmAppendDeclarativeFilterLevel
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _CmGetDevicesInBaseContainerList
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetGenericStorePropertyLocales
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbSetDeviceIdDriverInfMatches
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbResolveFilePathKeyValues
 *     PipResetDevices
 *     PipUpdateDeviceProducts
 * Callees:
 *     _RegRtlEnumValue
 */

__int64 __fastcall PnpCtxRegEnumValue(
        __int64 a1,
        void *a2,
        ULONG a3,
        void *a4,
        _DWORD *a5,
        _DWORD *a6,
        void *a7,
        unsigned int *a8)
{
  return RegRtlEnumValue(a2, a3, a4, a5, a6, a7, a8);
}
