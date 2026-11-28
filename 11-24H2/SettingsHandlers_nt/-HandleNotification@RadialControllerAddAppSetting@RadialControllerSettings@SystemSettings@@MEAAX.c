/*
 * XREFs of ?HandleNotification@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z @ 0x18023AE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002E43C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  unsigned int v4; // r8d

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x3DAu,
    "HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  if ( *(_DWORD *)a2 == 10 )
  {
    *((_BYTE *)this + 252) = 1;
  }
  else
  {
    if ( *(_DWORD *)a2 != 11 )
      return;
    *((_BYTE *)this + 252) = 0;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *)((char *)this + 32),
    (const WCHAR *)&stru_180386D20,
    v4);
}
