/*
 * XREFs of ??_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x18019B0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x18019AA78 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::InstallConnectFOD *__fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        char a2)
{
  SystemSettings::ContinuumSetting::InstallConnectFOD::~InstallConnectFOD(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
