/*
 * XREFs of ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800AF450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800ABCDC (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::ScoobeToggle::SetValue(
        SystemSettings::NotificationsDataModel::ScoobeToggle *this,
        char a2)
{
  unsigned __int32 v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  pvData = a2 != 0;
  v2 = SHSetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         4u,
         &pvData,
         4u);
  if ( v2
    && (v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2351LL,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
               (const char *)v2),
        v4 = v3,
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\notifications.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    pvData = 10;
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
      &pvData,
      &v8);
    return 0LL;
  }
}
