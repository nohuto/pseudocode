/*
 * XREFs of ?HandleNotification@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x1801C6200
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ @ 0x1801CA010 (-StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( a2 )
  {
    if ( a2 != 2 )
      return;
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::StopTimer((SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *)(a1 - 208));
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor");
    RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
    v4 = v3;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Value", a3);
}
