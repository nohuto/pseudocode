/*
 * XREFs of ??_GCLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageAddInputMethodSetting@DataModel@SystemSettings@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageAddInputMethodSetting::~CLanguageAddInputMethodSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
