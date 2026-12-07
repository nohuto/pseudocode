/*
 * XREFs of ?HandleNotification@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StopTimer@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@AEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  if ( a2 )
  {
    if ( a2 != 2 )
    {
      return;
    }
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  else
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::StopTimer((SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *)(a1 - 208));
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"UserKeyboardScalingFactor");
    RtlPublishWnfStateData(WNF_SHEL_INVOKE_TOUCH_KEYBOARD, 0LL, 0LL, 0, 0LL);
    v3 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
}
