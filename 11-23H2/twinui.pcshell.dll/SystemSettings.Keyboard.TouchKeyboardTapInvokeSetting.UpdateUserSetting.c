/*
 * XREFs of ?UpdateUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAA_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ??R?$__func@V_lambda_919ed0165ca58c719ea15f04406310d9_@@$$A6AXAEBK@Z@__function@wistd@@UEAAXAEBK@Z
 *     ?SaveUserSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ?UpdateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 */

char __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateUserSetting(
        volatile __int32 *a1,
        __int32 a2)
{
  char v2; // bl

  if ( a2 == _InterlockedExchange(a1 + 17, a2) )
  {
    return 0;
  }
  v2 = 1;
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateEffectiveSetting((SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *)a1);
  return v2;
}
