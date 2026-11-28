/*
 * XREFs of ??_ECFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006FD90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FA54 (--1CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFilterKeyBooleanSetting *__fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CFilterKeyBooleanSetting::~CFilterKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
