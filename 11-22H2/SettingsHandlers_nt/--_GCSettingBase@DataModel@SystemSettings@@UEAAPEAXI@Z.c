/*
 * XREFs of ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180025310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180024D90 (--1CSettingBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSettingBase *__fastcall SystemSettings::DataModel::CSettingBase::`scalar deleting destructor'(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  SystemSettings::DataModel::CSettingBase::~CSettingBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
