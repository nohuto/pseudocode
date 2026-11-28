/*
 * XREFs of ??_ECTimeSetAutoSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DDB50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DD8F0 (--1CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTimeSetAutoSetting *__fastcall SystemSettings::DataModel::CTimeSetAutoSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        char a2)
{
  SystemSettings::DataModel::CTimeSetAutoSetting::~CTimeSetAutoSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
