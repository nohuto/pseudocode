/*
 * XREFs of ??_ECWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWindowsVolumeUpSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemSettings::DataModel::CWindowsVolumeUpSetting *__fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        char a2)
{
  SystemSettings::DataModel::CWindowsVolumeUpSetting::~CWindowsVolumeUpSetting(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
