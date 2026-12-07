/*
 * XREFs of ??R?$__func@V_lambda_919ed0165ca58c719ea15f04406310d9_@@$$A6AXAEBK@Z@__function@wistd@@UEAAXAEBK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@U123@$0A@@impl@winrt@@YA?AU?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@1@PEAUTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@Z
 *     ?get@?$weak_ref@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 *     ?UpdateUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAA_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall wistd::__function::__func<_lambda_919ed0165ca58c719ea15f04406310d9_,void (unsigned long const &)>::operator()(
        __int64 a1,
        _DWORD *a2)
{
  unsigned __int8 result; // al
  __int32 v4; // edx
  volatile signed __int64 *v5; // rbx
  volatile signed __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  volatile signed __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  result = (unsigned __int8)winrt::weak_ref<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::get(
                              (__int64 *)(a1 + 8),
                              &v6);
  if ( v6 )
  {
    winrt::impl::as<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,0>(
      (__int64 *)&v7,
      v6);
    v4 = 0;
    if ( *a2 )
    {
      LOBYTE(v4) = *a2 == 2;
      ++v4;
    }
    v5 = v7;
    result = SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateUserSetting((volatile __int32 *)v7, v4);
    if ( v5 )
    {
      result = winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(&v7);
    }
  }
  if ( v6 )
  {
    return winrt::com_ptr<SnapFlyoutHost>::unconditional_release_ref(&v6);
  }
  return result;
}
