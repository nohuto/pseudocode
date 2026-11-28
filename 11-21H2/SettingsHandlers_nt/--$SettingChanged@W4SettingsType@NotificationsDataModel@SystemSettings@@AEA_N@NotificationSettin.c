/*
 * XREFs of ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800ABCDC
 * Callers:
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AF450 (-SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AF500 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B2F70 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800AC510 (--1Completer@-$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSe.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800AF538 (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 */

LPVOID __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
        unsigned int *a1,
        _BYTE *a2)
{
  LPVOID result; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+28h] [rbp-8h]
  BOOL fPending; // [rsp+70h] [rbp+40h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+48h] BYREF

  Context = 0LL;
  if ( __std_init_once_begin_initialize(
         &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v8 = &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper;
    Context = &qword_18033AFD0;
    qword_18033AFD0 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
    atexit(_lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
    v9 = 0;
    wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::Completer::~Completer(&v8);
  }
  result = Context;
  v5 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v5 && *v5 )
  {
    Context = 0LL;
    if ( __std_init_once_begin_initialize(
           &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
           0,
           &fPending,
           &Context) )
    {
      if ( fPending )
      {
        v8 = &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18033AFD0;
        qword_18033AFD0 = (__int64)&VirtualDesktopsSettingsTelemetry::`vftable';
        atexit(_lambda_f0dbc6e9a3d2120c82442b09933cef9d_::_lambda_invoker_cdecl_);
        v9 = 0;
        wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::Completer::~Completer(&v8);
      }
    }
    LOBYTE(v7) = *a2;
    return (LPVOID)SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(
                     v6,
                     *a1,
                     v7);
  }
  return result;
}
