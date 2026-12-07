/*
 * XREFs of ??_ECFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFindMyDeviceUsageInformation@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::CFindMyDeviceUsageInformation *__fastcall SystemSettings::DataModel::CFindMyDeviceUsageInformation::`vector deleting destructor'(
        SystemSettings::DataModel::CFindMyDeviceUsageInformation *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyDeviceUsageInformation::~CFindMyDeviceUsageInformation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
