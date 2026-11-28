/*
 * XREFs of ?GetValue@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800708B0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x180070520 (-EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::GetValue(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  SystemSettings::DataModel::CKeyboardAidBooleanSetting::EnsureInitialized(this);
  return SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(this);
}
