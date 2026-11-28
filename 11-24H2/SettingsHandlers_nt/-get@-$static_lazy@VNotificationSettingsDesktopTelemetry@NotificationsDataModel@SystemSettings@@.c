/*
 * XREFs of ?get@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAAPEAVNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@P6AXXZ@Z @ 0x180108790
 * Callers:
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1801078E0 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x180107B6C (--1Completer@-$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSe.c)
 */

__int64 *__fastcall wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(
         &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
         0,
         &v6,
         (LPVOID *)&v8)
    && v6 )
  {
    qword_180408AD8 = 0LL;
    dword_180408AE4 = 0;
    v8 = &qword_180408AD0;
    qword_180408AD0 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    v4 = &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper;
    byte_180408AE0 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
