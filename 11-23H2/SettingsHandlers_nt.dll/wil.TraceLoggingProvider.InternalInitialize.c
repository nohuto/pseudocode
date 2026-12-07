/*
 * XREFs of ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 * Callers:
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::TraceLoggingProvider::InternalInitialize(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (**)(void))(v1 + 8))();
}
