/*
 * XREFs of ?HandleNotification@ThemeAction@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x1801D9F40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ThemeAction::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( a2 == 5 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
      L"SelectedItemIndex",
      a3);
}
