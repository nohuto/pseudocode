/*
 * XREFs of ?get_IsEnabled@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BFDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTrailsEnabled@DataModel@SystemSettings@@YA_NXZ @ 0x1800B65AC (-AreTrailsEnabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::get_IsEnabled(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::AreTrailsEnabled(this);
  return 0LL;
}
