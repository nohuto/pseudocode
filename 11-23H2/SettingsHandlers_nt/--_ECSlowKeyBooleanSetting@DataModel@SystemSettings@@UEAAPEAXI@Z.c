/*
 * XREFs of ??_ECSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006FE90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FBB4 (--1CSlowKeyBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSlowKeyBooleanSetting *__fastcall SystemSettings::DataModel::CSlowKeyBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CSlowKeyBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CSlowKeyBooleanSetting::~CSlowKeyBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
