/*
 * XREFs of ??_ECMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierLensSizeSetting *__fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::~CMagnifierLensSizeSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
