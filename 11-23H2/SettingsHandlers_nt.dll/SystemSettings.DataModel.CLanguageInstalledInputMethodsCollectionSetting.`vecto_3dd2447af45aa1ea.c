/*
 * XREFs of ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@GCA@EAAPEAXI@Z
 * Callees:
 *     ??1CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::~CLanguageInstalledInputMethodsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
