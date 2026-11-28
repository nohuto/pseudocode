/*
 * XREFs of ??_ECLangugeInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x1800E5500
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x1800E5028 (--1CLangugeInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CLangugeInputMethodSetting *__fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLangugeInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLangugeInputMethodSetting::~CLangugeInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
