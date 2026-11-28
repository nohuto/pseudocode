/*
 * XREFs of ?HandleNotification@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x18008D530
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d

  if ( !a2 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"IsApplicable",
      a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsHyperlinkEnabled", v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsActivated", v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsDeferred", v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"IsInfoBarMessageEnabled", v7);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v8);
  }
}
