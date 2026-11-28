/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180293EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x180294748 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x1802955F0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x1802AE284 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        InputProfileMobileDataHelper *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3,
        bool a4)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v4; // rsi
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // ecx
  unsigned int *v10; // [rsp+20h] [rbp-10h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+28h] BYREF

  v4 = a3;
  v6 = 0;
  LOBYTE(a3) = 1;
  v12 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
              a2,
              (const wchar_t *)&v12,
              (unsigned int *)a3,
              a4) < 0 )
    return 0;
  v11[1] = 0;
  v11[0] = 0;
  if ( !WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v12,
          (unsigned int)L"AutoCorrection",
          (const wchar_t *)&v11[1],
          0LL) )
    wcscpy((wchar_t *)&v11[1], L"\x03");
  if ( !WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v12,
          (unsigned int)L"AutoApostrophe",
          (const wchar_t *)v11,
          v10) )
    wcscpy((wchar_t *)v11, L"\x03");
  if ( !WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v12,
          (unsigned int)L"HTREnabled",
          (const wchar_t *)&v10 + 2,
          v10) )
    HIDWORD(v10) = 3;
  if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v12,
         (unsigned int)L"AutoAccent",
         (const wchar_t *)&v10,
         v10) )
  {
    v7 = (int)v10;
  }
  else
  {
    v7 = 3;
    LODWORD(v10) = 3;
  }
  v8 = v11[1] & v11[0] & v7 & HIDWORD(v10);
  if ( v8 == 3 )
    return 0;
  LOBYTE(v6) = v8 != 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(v4, v6);
  return 1;
}
