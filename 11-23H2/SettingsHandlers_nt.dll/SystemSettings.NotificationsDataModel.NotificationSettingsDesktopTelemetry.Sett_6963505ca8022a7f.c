/*
 * XREFs of ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z
 * Callers:
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
        int *a1,
        unsigned __int8 *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  char result; // al
  __int64 v6; // rcx

  v4 = SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v4, 0);
  if ( result )
  {
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
    return SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v6, *a1, *a2);
  }
  return result;
}
