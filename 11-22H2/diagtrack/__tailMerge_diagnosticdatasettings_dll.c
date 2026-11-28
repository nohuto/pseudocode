/*
 * XREFs of __tailMerge_diagnosticdatasettings_dll @ 0x18016A610
 * Callers:
 *     __imp_load_TelGetLocalAllowTelemetryRegPath @ 0x18016A604 (__imp_load_TelGetLocalAllowTelemetryRegPath.c)
 *     __imp_load_TelIsRestrictivePolicySet @ 0x18016A68F (__imp_load_TelIsRestrictivePolicySet.c)
 *     __imp_load_TelGetAllAllowedTelemetryTypes @ 0x18016A6A1 (__imp_load_TelGetAllAllowedTelemetryTypes.c)
 *     __imp_load_TelEvaluateActiveSettingAuthority @ 0x18016A6B3 (__imp_load_TelEvaluateActiveSettingAuthority.c)
 *     __imp_load_TelSetLocalTelemetrySetting @ 0x18016A6C5 (__imp_load_TelSetLocalTelemetrySetting.c)
 *     __imp_load_TelIsProcessorModeAllowed @ 0x18016A6D7 (__imp_load_TelIsProcessorModeAllowed.c)
 *     __imp_load_TelGetWerTelemetryModeWinRE @ 0x18016A6E9 (__imp_load_TelGetWerTelemetryModeWinRE.c)
 *     __imp_load_TelGetWerTelemetryMode @ 0x18016A6FB (__imp_load_TelGetWerTelemetryMode.c)
 *     __imp_load_TelIsOsInProcessorMode @ 0x18016A70D (__imp_load_TelIsOsInProcessorMode.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011C970 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_diagnosticdatasettings_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_diagnosticdatasettings_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
