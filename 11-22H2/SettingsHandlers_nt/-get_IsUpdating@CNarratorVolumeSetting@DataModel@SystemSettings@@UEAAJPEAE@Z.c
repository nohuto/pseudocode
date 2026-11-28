/*
 * XREFs of ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007FD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CNarratorPitchSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x18007E29C (-_EnsureInitialized@CNarratorPitchSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVolumeSetting::get_IsUpdating(
        SystemSettings::DataModel::CNarratorVolumeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNarratorPitchSetting::_EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
