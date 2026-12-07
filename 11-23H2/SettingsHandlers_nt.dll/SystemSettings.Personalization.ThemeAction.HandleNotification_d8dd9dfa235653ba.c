/*
 * XREFs of ?HandleNotification@ThemeAction@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::ThemeAction::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 5 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      (const unsigned __int16 *)&stru_180302088);
  }
}
