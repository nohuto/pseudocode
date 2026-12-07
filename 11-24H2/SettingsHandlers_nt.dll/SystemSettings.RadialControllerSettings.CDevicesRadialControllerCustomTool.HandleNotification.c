/*
 * XREFs of ?HandleNotification@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAXAEAURadialControllerNotificationItem@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::HandleNotification(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        struct SystemSettings::RadialControllerSettings::RadialControllerNotificationItem *a2)
{
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const wchar_t *)"na",
    480,
    "CDevicesRadialControllerCustomTool::HandleNotification: notificationType=%d",
    *(_DWORD *)a2);
  if ( *(_DWORD *)a2 == 7 )
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 28) + 248LL))((char *)this - 224);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *)((char *)this - 224),
      (const unsigned __int16 *)&stru_180347370);
  }
}
