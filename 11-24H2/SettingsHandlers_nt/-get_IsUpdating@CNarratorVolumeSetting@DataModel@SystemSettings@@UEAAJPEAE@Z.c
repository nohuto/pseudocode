/*
 * XREFs of ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CCDDC (-_EnsureInitialized@CMagnifierSpeedSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVolumeSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorVolumeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierSpeedSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
