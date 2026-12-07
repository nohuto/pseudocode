/*
 * XREFs of ??_ECKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CKeyboardAidBooleanSetting *__fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this,
        char a2)
{
  SystemSettings::DataModel::CKeyboardAidBooleanSetting::~CKeyboardAidBooleanSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
