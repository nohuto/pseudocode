/*
 * XREFs of ?HandleNotification@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleNotification@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@MEAAXAEAURadialControllerNotificationItem@23@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::HandleNotification(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
    (const wchar_t *)"na",
    101,
    "HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  if ( *(_DWORD *)a2 == 8 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
      (const unsigned __int16 *)&stru_180347370);
  }
  else
  {
    SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::HandleNotification(this, a2);
  }
}
