/*
 * XREFs of ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x1802517FC
 * Callers:
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x18023FB70 (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180242450 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002E43C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x1802500BC (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  __int64 v5; // rdi
  struct Windows::Data::Input::RadialControllerActions *GlobalConfigHelper; // rax

  v5 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x119u,
    "SetConfigActionById: id=%ws, actionIndex=%d, action=%d",
    a2,
    a3,
    a4);
  GlobalConfigHelper = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(this);
  if ( (int)v5 < (int)((__int64)(*((_QWORD *)GlobalConfigHelper + 1) - *(_QWORD *)GlobalConfigHelper) >> 2) )
    *(_DWORD *)(*(_QWORD *)GlobalConfigHelper + 4 * v5) = a4;
  return 0LL;
}
