/*
 * XREFs of ?HandleNotification@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801404F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ @ 0x180140C90 (-StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  unsigned int v3; // r8d

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::StopTimer((SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *)(a1 - 208));
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor");
    RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value", v3);
  }
}
