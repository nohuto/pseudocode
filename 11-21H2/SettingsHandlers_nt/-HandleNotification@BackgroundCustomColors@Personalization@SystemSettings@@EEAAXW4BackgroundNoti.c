/*
 * XREFs of ?HandleNotification@BackgroundCustomColors@Personalization@SystemSettings@@EEAAXW4BackgroundNotification@23@@Z @ 0x1800FC5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundCustomColors::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 || a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"IsApplicable",
      a3);
}
