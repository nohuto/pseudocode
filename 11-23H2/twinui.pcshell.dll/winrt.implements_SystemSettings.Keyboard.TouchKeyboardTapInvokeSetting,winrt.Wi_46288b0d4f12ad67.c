/*
 * XREFs of ?find_interface@?$implements@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@UITapInvokeTelemetryDataProvider@56789@UITapInvokeSettingTester@56789@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::find_interface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8

  if ( winrt::operator==(
         a2,
         winrt::impl::guid_v<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>,
         a3,
         a1) )
  {
    v6 = v4 + 16;
  }
  else if ( winrt::operator==(
              v3,
              winrt::impl::guid_v<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>,
              0LL) )
  {
    v6 = v4 + 24;
  }
  else
  {
    if ( !winrt::operator==(
            v5,
            winrt::impl::guid_v<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>) )
    {
      return v7;
    }
    v6 = v4 + 32;
  }
  return v6 & -(__int64)(v4 != 0);
}
