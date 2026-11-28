/*
 * XREFs of ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x180046358
 * Callers:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180048C98 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     ??1Completer@?$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800999B4 (--1Completer@-$static_lazy@VVirtualDesktopsSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800A9708 (--1Completer@-$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSe.c)
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BF1DC (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180106678 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801827BC (--1Completer@-$static_lazy@VPersonalizeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801A8420 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18020A200 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::InternalInitialize(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (**)(void))(v1 + 8))();
}
