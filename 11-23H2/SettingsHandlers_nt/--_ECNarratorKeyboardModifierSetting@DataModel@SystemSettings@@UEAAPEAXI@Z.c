/*
 * XREFs of ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077E94
 * Callers:
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180077D40 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800774F8 (--1CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorKeyboardModifierSetting *__fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        char a2)
{
  SystemSettings::DataModel::CNarratorKeyboardModifierSetting::~CNarratorKeyboardModifierSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
