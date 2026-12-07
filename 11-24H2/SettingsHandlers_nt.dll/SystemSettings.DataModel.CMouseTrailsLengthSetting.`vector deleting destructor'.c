/*
 * XREFs of ??_ECMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMouseTrailsLengthSetting *__fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseTrailsLengthSetting::~CMouseTrailsLengthSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
