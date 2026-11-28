/*
 * XREFs of ??_GLaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18019B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019ABA8 (--1LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::LaunchConnectApp *__fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::LaunchConnectApp *this,
        char a2)
{
  SystemSettings::ContinuumSetting::LaunchConnectApp::~LaunchConnectApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
