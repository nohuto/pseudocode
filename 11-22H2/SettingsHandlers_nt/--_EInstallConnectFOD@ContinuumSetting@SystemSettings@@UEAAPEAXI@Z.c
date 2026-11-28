/*
 * XREFs of ??_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801D2E50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801D2848 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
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
