/*
 * XREFs of __tailMerge_api_ms_win_ntuser_sysparams_l1_1_0_dll @ 0x1800A23FA
 * Callers:
 *     __imp_load_GetSystemMetrics @ 0x1800A23EE (__imp_load_GetSystemMetrics.c)
 *     __imp_load_SystemParametersInfoW @ 0x1800A293D (__imp_load_SystemParametersInfoW.c)
 *     __imp_load_GetMonitorInfoW @ 0x1800A2961 (__imp_load_GetMonitorInfoW.c)
 *     __imp_load_EnumDisplaySettingsW @ 0x1800A2B9C (__imp_load_EnumDisplaySettingsW.c)
 *     __imp_load_EnumDisplaySettingsExW @ 0x1800A2BAE (__imp_load_EnumDisplaySettingsExW.c)
 *     __imp_load_EnumDisplayDevicesW @ 0x1800A2BC0 (__imp_load_EnumDisplayDevicesW.c)
 *     __imp_load_EnumDisplayMonitors @ 0x1800A2BD2 (__imp_load_EnumDisplayMonitors.c)
 *     __imp_load_DisplayConfigGetDeviceInfo @ 0x1800A3173 (__imp_load_DisplayConfigGetDeviceInfo.c)
 *     __imp_load_GetDisplayConfigBufferSizes @ 0x1800A3197 (__imp_load_GetDisplayConfigBufferSizes.c)
 *     __imp_load_QueryDisplayConfig @ 0x1800A31A9 (__imp_load_QueryDisplayConfig.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_ntuser_sysparams_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_ntuser_sysparams_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
