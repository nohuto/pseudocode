/*
 * XREFs of ??_GCNavigateURLSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A2EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A2A38 (--1CNavigateURLSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNavigateURLSetting *__fastcall SystemSettings::DataModel::CNavigateURLSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNavigateURLSetting::~CNavigateURLSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
