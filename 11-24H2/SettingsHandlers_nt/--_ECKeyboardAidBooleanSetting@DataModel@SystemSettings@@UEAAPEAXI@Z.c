/*
 * XREFs of ??_ECKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0E60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C0AF4 (--1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
