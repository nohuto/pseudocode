/*
 * XREFs of ??_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDefaultInputMethodListSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CDefaultInputMethodListSetting::~CDefaultInputMethodListSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
