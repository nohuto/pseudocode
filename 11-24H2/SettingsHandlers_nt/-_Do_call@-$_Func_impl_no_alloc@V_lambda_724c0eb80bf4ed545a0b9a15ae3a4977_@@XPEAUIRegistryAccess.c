/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x180296020
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x1802947EC (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180294B28 (-GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV-$basic_str.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x180295380 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_W1@Z @ 0x1802954B8 (-SetStringSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802AE284 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Do_call(
        __int64 a1,
        WindowsInternal::TextInputSettings **a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  WindowsInternal::TextInputSettings *v4; // rsi
  InputProfileMobileDataHelper *v6; // rcx
  unsigned int DwordValue; // eax
  _DWORD *StrValue; // rax
  struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a2;
  v6 = *(InputProfileMobileDataHelper **)a3;
  LODWORD(v10) = 0;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(v6, (const wchar_t *)&v10, a3, (bool)a4) >= 0 )
  {
    if ( *(_DWORD *)a4 == 1 )
    {
      DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a4);
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        v4,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
        *(_QWORD *)(a1 + 8),
        (const wchar_t *)DwordValue);
    }
    else if ( *(_DWORD *)a4 == 2 )
    {
      StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a4);
      if ( *((_QWORD *)StrValue + 3) > 7uLL )
        StrValue = *(_DWORD **)StrValue;
      WindowsInternal::TextInputSettings::SetStringSetting(
        v4,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)(unsigned int)v10,
        *(_QWORD *)(a1 + 8),
        (const wchar_t *)StrValue);
    }
  }
}
