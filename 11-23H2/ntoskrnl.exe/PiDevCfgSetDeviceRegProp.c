/*
 * XREFs of PiDevCfgSetDeviceRegProp
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     PiPnpRtlSetDeviceRegProperty
 */

__int64 __fastcall PiDevCfgSetDeviceRegProp(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int *a5,
        unsigned int a6)
{
  return PiPnpRtlSetDeviceRegProperty(
           *(size_t *)&PiPnpRtlCtx,
           *(const wchar_t **)(a2 + 8),
           *(void **)(a2 + 16),
           a3,
           a4,
           a5,
           a6,
           (*(_DWORD *)a2 & 1u) << 17);
}
