/*
 * XREFs of ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AA510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18004C2A0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800A94B4 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::SetValue(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        unsigned __int8 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  v2 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v7 = 10;
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
      &v7,
      &v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\notifications.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
