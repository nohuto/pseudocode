/*
 * XREFs of ?get_IsEnabled@CClickLockTimeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsClickLockEnabled@DataModel@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CClickLockTimeSetting::get_IsEnabled(
        SystemSettings::DataModel::CClickLockTimeSetting *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::IsClickLockEnabled(this);
  return 0LL;
}
