/*
 * XREFs of ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::get_IsUpdating(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
