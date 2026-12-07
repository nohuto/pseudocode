/*
 * XREFs of ?Provider@DashboardManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$PackageInstalledResultWPR@AEBH_N@DashboardManagerTelemetry@@SAXAEBH$$QEA_N@Z
 *     ??$TaskbarContext@PEBGAEA_N_N@DashboardManagerTelemetry@@SAX$$QEAPEBGAEA_N$$QEA_N@Z
 *     ??$WidgetsOverwatchTriggered@_NAEAK@DashboardManagerTelemetry@@SAX$$QEA_NAEAK@Z
 *     ?CreateInstance@DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?EnsureLockWidgetCanvasRegistryPath@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?RunWidgetCanvasDelayedInitializeAsync@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?RunWidgetCanvasDisabledByUser@DashboardManagerTelemetry@@SAXXZ
 *     ?WidgetDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     ?WidgetsOSState_@DashboardManagerTelemetry@@QEAAXK_N000PEBG1100@Z
 *     _lambda_8f44ff5c8977fc530aba29e054e0c967_::operator()_winrt::Windows::Foundation::IInspectable_
 *     _lambda_a7ff001bd589f864b6844592adbd9d86_::operator()
 *     _lambda_eb4cd3094334dda46300329bfc912a3e_::operator()
 *     _lambda_fa22f7386584b172c2544cf81792da3a_::operator()
 * Callees:
 *     ?get@?$static_lazy@VDashboardManagerTelemetry@@@details@wil@@QEAAPEAVDashboardManagerTelemetry@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall DashboardManagerTelemetry::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<DashboardManagerTelemetry>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_938f0666c6fda9bf7acb6191ba7f32b7_::_lambda_invoker_cdecl_)[1];
}
