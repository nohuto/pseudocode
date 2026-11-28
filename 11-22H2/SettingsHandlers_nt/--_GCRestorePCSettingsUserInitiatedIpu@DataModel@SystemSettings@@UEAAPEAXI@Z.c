/*
 * XREFs of ??_GCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F2FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F2DF0 (--1CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *__fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::`scalar deleting destructor'(
        SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu *this,
        char a2)
{
  SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::~CRestorePCSettingsUserInitiatedIpu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
