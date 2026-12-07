/*
 * XREFs of ?DoGetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z
 *     ?set_IsScreenTintEnabled@ScreenTintSettingState@DataModel@SystemSettings@@QEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::ScreenTintActiveSetting::DoGetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this,
        bool *a2)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(
    (SystemSettings::DataModel::CInBoxATRegBoolSetting *)this,
    a2);
  SystemSettings::DataModel::ScreenTintSettingState::set_IsScreenTintEnabled(this[35], *a2);
}
