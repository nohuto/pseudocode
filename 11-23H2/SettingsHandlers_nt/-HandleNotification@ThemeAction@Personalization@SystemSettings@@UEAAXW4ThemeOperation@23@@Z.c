/*
 * XREFs of ?HandleNotification@ThemeAction@Personalization@SystemSettings@@UEAAXW4ThemeOperation@23@@Z @ 0x18017E6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ThemeAction::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( !a2 || (unsigned int)(a2 - 1) <= 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_180302088,
      a3);
}
