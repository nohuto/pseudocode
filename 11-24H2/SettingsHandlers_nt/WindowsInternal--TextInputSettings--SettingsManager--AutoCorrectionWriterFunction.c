/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180294000
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x180294748 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x1802947EC (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEB_WK@Z @ 0x180295380 (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802AE284 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction(
        WindowsInternal::TextInputSettings *this,
        InputProfileMobileDataHelper *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3,
        bool a4)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v4; // rbx
  unsigned int v6; // ebx
  wchar_t v7[8]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+28h] BYREF

  v8 = 0;
  v4 = a3;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
              a2,
              (const wchar_t *)&v8,
              (unsigned int *)a3,
              a4) >= 0 )
  {
    v6 = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(v4) != 0;
    *(_DWORD *)v7 = 0;
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
           (unsigned int)L"AutoCorrection",
           v7,
           *(unsigned int **)v7)
      && *(_DWORD *)v7 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
        (unsigned int)L"AutoCorrection",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
           (unsigned int)L"AutoApostrophe",
           v7,
           *(unsigned int **)v7)
      && *(_DWORD *)v7 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
        (unsigned int)L"AutoApostrophe",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
           (unsigned int)L"HTREnabled",
           v7,
           *(unsigned int **)v7)
      && *(_DWORD *)v7 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
        (unsigned int)L"HTREnabled",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
    if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
           this,
           (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
           (unsigned int)L"AutoAccent",
           v7,
           *(unsigned int **)v7)
      && *(_DWORD *)v7 != v6 )
    {
      WindowsInternal::TextInputSettings::SetDWORDSetting(
        this,
        (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v8,
        (unsigned int)L"AutoAccent",
        (const wchar_t *)v6,
        *(unsigned int *)v7);
    }
  }
}
