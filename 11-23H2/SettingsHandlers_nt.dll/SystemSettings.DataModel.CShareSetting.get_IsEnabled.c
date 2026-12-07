/*
 * XREFs of ?get_IsEnabled@CShareSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@CShareEnabledSingleton@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::get_IsEnabled(
        SystemSettings::DataModel::CShareSetting *this,
        char *a2)
{
  *a2 = SystemSettings::DataModel::CShareEnabledSingleton::IsEnabled(this, a2);
  return 0LL;
}
