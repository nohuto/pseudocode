/*
 * XREFs of ?Provider@LauncherTelemetryLogging@@SAQEBU_tlgProvider_t@@XZ
 * Callers:
 *     ??$StartInvoke_DesktopSwitchTimedOut@AEBW4IMMERSIVELAUNCHERSHOWMETHOD@@@StartWindowTelemetry@@SAXAEBW4IMMERSIVELAUNCHERSHOWMETHOD@@@Z
 *     ?AutomaticInvokeSkipped_PrelaunchDisabled@StartWindowTelemetry@@SAXXZ
 *     ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z
 *     ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ
 *     ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 *     ?OnStartDestroyed@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ
 *     ?OnStartLaunchResult@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@H@Z
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?StartActivity@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXW4Mode@LauncherTelemetry@@IPEBG@Z
 *     ?UndockedSearchFullTrustAppNotInstalled@StartWindowTelemetry@@SAXXZ
 *     _lambda_366d32c7985cad6be2686e905051f209_::operator()
 *     _lambda_5384bb77a032ee15e026d6375920cb0d_::operator()
 *     _lambda_65ec20363d565d1e2da0db1fb00f3b21_::operator()
 *     _lambda_f6905a9ca7d137af961aa077b7ca39b8_::operator()
 *     _lambda_f7729cf07ac1cf5d574dc5881a9cd216_::operator()
 * Callees:
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall LauncherTelemetryLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<LauncherTelemetryLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_23ce349ad8b1303b9752fca832f8f7b0_::_lambda_invoker_cdecl_)[1];
}
