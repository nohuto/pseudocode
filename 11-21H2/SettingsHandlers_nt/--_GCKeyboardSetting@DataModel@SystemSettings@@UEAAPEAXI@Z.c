/*
 * XREFs of ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BA4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800BA270 (--1CKeyboardSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
