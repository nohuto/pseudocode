/*
 * XREFs of ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800F9F10
 * Callers:
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F8FBC (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z @ 0x1800FA55C (-ShellModePreferenceSettingChanged_@ShellModeSettingsTelemetry@@QEBAXII@Z.c)
 *     ??$Setting27923870Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x18021CCEC (--$Setting27923870Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$Setting27924070Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x18021CD5C (--$Setting27924070Changed@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapBarSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x18021CDCC (--$SnapBarSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x18021CE3C (--$SnapPivotModelSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z @ 0x18021CEAC (--$SnapTabsSettingChanged@AEA_N@MultitaskingSettingsTelemetry@@SAXAEA_N@Z.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x18021CFBC (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     ?AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18022201C (-AeroShakeEnabledSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x18022208C (-AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180222A1C (-Feature_DITestSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180223C18 (-JointResizeSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x180225384 (-SnapAssistSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z @ 0x1802253E0 (-SnapFillSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x180229F1C (-AltTabFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z @ 0x18022A964 (-TaskbarFilterChanged_@VirtualDesktopsSettingsTelemetry@@QEBAX_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800FA82C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__fastcall WindowManagementLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(
                                             a1,
                                             _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)
                                         + 8);
}
