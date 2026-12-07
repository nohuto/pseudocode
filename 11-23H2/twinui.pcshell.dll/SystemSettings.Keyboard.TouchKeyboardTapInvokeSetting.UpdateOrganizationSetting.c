/*
 * XREFs of ?UpdateOrganizationSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAAXXZ
 * Callers:
 *     ??R?$__func@V_lambda_27e2a3ac73e95be6f7403a2f326512f5_@@$$A6AXXZ@__function@wistd@@UEAAXXZ
 *     ?UpdateOrganizationSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSettingTester@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?UpdateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 *     SystemSettings::Keyboard::LoadPolicy
 */

void __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateOrganizationSetting(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  __int32 Policy; // eax

  Policy = SystemSettings::Keyboard::LoadPolicy();
  if ( Policy != _InterlockedExchange((volatile __int32 *)this + 18, Policy) )
  {
    SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateEffectiveSetting(this);
  }
}
