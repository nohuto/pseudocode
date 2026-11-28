/*
 * XREFs of ??_GCLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z @ 0x18013A600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ @ 0x180139E98 (--1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageAddInputMethodSetting *__fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAddInputMethodSetting::~CLanguageAddInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
