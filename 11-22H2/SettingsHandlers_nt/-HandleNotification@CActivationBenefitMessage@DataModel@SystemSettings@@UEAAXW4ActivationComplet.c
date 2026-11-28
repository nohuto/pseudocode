/*
 * XREFs of ?HandleNotification@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAXW4ActivationCompletionType@23@@Z @ 0x18008E820
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CActivationBenefitMessage::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802DA8F8,
      a3);
}
