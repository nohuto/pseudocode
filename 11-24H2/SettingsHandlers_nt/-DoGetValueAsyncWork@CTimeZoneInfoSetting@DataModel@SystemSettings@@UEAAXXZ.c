/*
 * XREFs of ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180133CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x180134EE4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  unsigned int v2; // r8d
  unsigned int v3; // r8d

  CTimeZoneLogicSingleton::Initialize(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v3);
}
