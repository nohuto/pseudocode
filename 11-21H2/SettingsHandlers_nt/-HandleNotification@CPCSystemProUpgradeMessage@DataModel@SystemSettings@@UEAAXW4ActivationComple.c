/*
 * XREFs of ?HandleNotification@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x18008D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Description", v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsActivated", v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsDeferred", v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsInfoBarMessageEnabled", v7);
  }
}
