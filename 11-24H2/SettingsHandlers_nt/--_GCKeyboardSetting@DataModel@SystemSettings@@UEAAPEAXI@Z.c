/*
 * XREFs of ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180113AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CKeyboardSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180113980 (--1CKeyboardSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardSetting *__fastcall SystemSettings::DataModel::CKeyboardSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardSetting::~CKeyboardSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
