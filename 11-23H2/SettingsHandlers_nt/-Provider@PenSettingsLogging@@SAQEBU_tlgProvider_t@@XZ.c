/*
 * XREFs of ?Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801A8D50
 * Callers:
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801A8420 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801A8F94 (-ShowRecommendedAppsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z @ 0x1801A8FF0 (-ShowVisualEffectsSettingChanged_@PenSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z @ 0x1801A904C (-get@-$static_lazy@VPenSettingsLogging@@@details@wil@@QEAAPEAVPenSettingsLogging@@P6AXXZ@Z.c)
 */

const struct _tlgProvider_t *__fastcall PenSettingsLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<PenSettingsLogging>::get(
                                             a1,
                                             _lambda_69484c49dd24e69b3329e5794dcebd1b_::_lambda_invoker_cdecl_)
                                         + 8);
}
