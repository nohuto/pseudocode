/*
 * XREFs of ??0TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ?CalculateEffectiveSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEBA?AW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@XZ
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?SubscribeEvents@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAAXXZ
 *     DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue
 *     SystemSettings::Keyboard::LoadPolicy
 *     SystemSettings::Keyboard::LoadSetting
 */

SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *__fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::TouchKeyboardTapInvokeSetting(
        SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *this)
{
  int DeviceConvertibilityRegistryValue; // eax
  TabletModeHelpers *v3; // rcx
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting *v4; // rcx

  *((_QWORD *)this + 2) = &winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::`vftable';
  *((_QWORD *)this + 3) = &winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::`vftable';
  *((_QWORD *)this + 4) = &winrt::impl::produce<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting,winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSettingTester>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 1;
  *((_DWORD *)this + 17) = SystemSettings::Keyboard::LoadSetting(HKEY_CURRENT_USER, L"TouchKeyboardTapInvoke");
  *((_DWORD *)this + 18) = SystemSettings::Keyboard::LoadPolicy();
  DeviceConvertibilityRegistryValue = DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue(
                                        HKEY_LOCAL_MACHINE,
                                        L"System\\CurrentControlSet\\Control\\PriorityControl",
                                        L"ConvertibilityEnabled");
  if ( !DeviceConvertibilityRegistryValue )
  {
    if ( (unsigned int)DeviceConvertibilityHelpers::GetDeviceConvertibilityRegistryValue(
                         HKEY_CURRENT_USER,
                         L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleChassis",
                         L"ConvertibleChassis") == 1 )
    {
      DeviceConvertibilityRegistryValue = 1;
    }
    else
    {
      DeviceConvertibilityRegistryValue = 2 - TabletModeHelpers::HasConvertibleSlateModeChanged(v3);
    }
  }
  *((_DWORD *)this + 19) = DeviceConvertibilityRegistryValue;
  *((_DWORD *)this + 20) = SystemSettings::Keyboard::LoadSetting(HKEY_LOCAL_MACHINE, L"TouchKeyboardTapInvoke");
  *((_DWORD *)this + 21) = SystemSettings::Keyboard::LoadSetting(HKEY_CURRENT_USER, L"EnableDesktopModeAutoInvoke");
  *((_DWORD *)this + 22) = SystemSettings::Keyboard::LoadSetting(HKEY_LOCAL_MACHINE, L"EnableDesktopModeAutoInvoke");
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  _InterlockedExchange(
    (volatile __int32 *)this + 16,
    SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::CalculateEffectiveSetting((unsigned int *)this));
  SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SubscribeEvents(v4);
  return this;
}
