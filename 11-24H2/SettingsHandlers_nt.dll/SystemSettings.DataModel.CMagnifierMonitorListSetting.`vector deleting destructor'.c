/*
 * XREFs of ??_ECMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CMagnifierMonitorListSetting *__fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMagnifierMonitorListSetting::~CMagnifierMonitorListSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
