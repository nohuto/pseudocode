/*
 * XREFs of ?Provider@ScreenTintSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$ScreenTintCustomColorChanged@AEAI@ScreenTintSettingsTelemetry@@SAXAEAI@Z
 *     ??$ScreenTintIntensityChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z
 *     ??$ScreenTintToggled@AEA_NAEAK@ScreenTintSettingsTelemetry@@SAXAEA_NAEAK@Z
 *     ??$ScreenTintTypeChanged@AEAK@ScreenTintSettingsTelemetry@@SAXAEAK@Z
 * Callees:
 *     ?get@?$static_lazy@VScreenTintSettingsTraceLogging@@@details@wil@@QEAAPEAVScreenTintSettingsTraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall ScreenTintSettingsTraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<ScreenTintSettingsTraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_8c0775840c37c7e4e6e2e6a26a0a3d5e_::_lambda_invoker_cdecl_)[1];
}
