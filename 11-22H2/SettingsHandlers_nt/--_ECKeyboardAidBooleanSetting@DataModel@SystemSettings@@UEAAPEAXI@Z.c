/*
 * XREFs of ??_ECKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006FE10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006FADC (--1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardAidBooleanSetting *__fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAidBooleanSetting::~CKeyboardAidBooleanSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
