/*
 * XREFs of ?DoGetValueAsyncWork@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800DE2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E0F28 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  unsigned int v2; // r8d
  unsigned int v3; // r8d

  SystemSettings::DataModel::CAutomaticDSTAdjustSetting::_InitializeValue(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled", v3);
}
