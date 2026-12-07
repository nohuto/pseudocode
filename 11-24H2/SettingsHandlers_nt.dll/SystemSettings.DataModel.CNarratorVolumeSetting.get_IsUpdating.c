/*
 * XREFs of ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ
 *     ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVolumeSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorVolumeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
