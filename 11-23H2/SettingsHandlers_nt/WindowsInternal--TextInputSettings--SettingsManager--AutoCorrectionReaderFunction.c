/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180247360
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x180247BA0 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x180248A88 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x18025B830 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        InputProfileMobileDataHelper *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3,
        bool a4)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v4; // rdi
  unsigned int v6; // ebx
  bool DWORDSetting; // al
  int v8; // ecx
  bool v9; // al
  int v10; // ecx
  bool v11; // al
  int v12; // ecx
  bool v13; // al
  int v14; // ecx
  unsigned int v15; // edx
  unsigned int *v17; // [rsp+20h] [rbp-10h] BYREF
  wchar_t v18[2]; // [rsp+28h] [rbp-8h] BYREF
  wchar_t v19[2]; // [rsp+2Ch] [rbp-4h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+38h] BYREF

  v4 = a3;
  LOBYTE(a3) = 1;
  v6 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
              a2,
              (const wchar_t *)&v20,
              (unsigned int *)a3,
              a4) < 0 )
    return 0;
  *(_DWORD *)v18 = 0;
  *(_DWORD *)v19 = 0;
  DWORDSetting = WindowsInternal::TextInputSettings::GetDWORDSetting(
                   this,
                   (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
                   (unsigned int)L"AutoCorrection",
                   v18,
                   0LL);
  v8 = *(_DWORD *)v18;
  if ( !DWORDSetting )
    v8 = 3;
  *(_DWORD *)v18 = v8;
  v9 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
         (unsigned int)L"AutoApostrophe",
         (const wchar_t *)&v17 + 2,
         v17);
  v10 = HIDWORD(v17);
  if ( !v9 )
    v10 = 3;
  HIDWORD(v17) = v10;
  v11 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
          (unsigned int)L"HTREnabled",
          (const wchar_t *)&v17,
          v17);
  v12 = (int)v17;
  if ( !v11 )
    v12 = 3;
  LODWORD(v17) = v12;
  v13 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
          (unsigned int)L"AutoAccent",
          v19,
          v17);
  v14 = *(_DWORD *)v19;
  if ( !v13 )
    v14 = 3;
  *(_DWORD *)v19 = v14;
  v15 = *(_DWORD *)v18 & HIDWORD(v17) & v14 & (unsigned int)v17;
  if ( v15 == 3 )
    return 0;
  LOBYTE(v6) = v15 != 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(v4, v6);
  return 1;
}
