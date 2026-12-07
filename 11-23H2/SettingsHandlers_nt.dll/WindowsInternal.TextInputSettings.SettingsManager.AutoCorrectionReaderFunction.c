/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        WCHAR *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue *v3; // rdi
  int v5; // ebx
  bool DWORDSetting; // al
  int v7; // ecx
  bool v8; // al
  int v9; // ecx
  bool v10; // al
  int v11; // ecx
  bool v12; // al
  int v13; // ecx
  int v14; // edx
  wchar_t v16[2]; // [rsp+20h] [rbp-10h] BYREF
  wchar_t v17[2]; // [rsp+24h] [rbp-Ch] BYREF
  wchar_t v18[2]; // [rsp+28h] [rbp-8h] BYREF
  wchar_t v19[2]; // [rsp+2Ch] [rbp-4h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+38h] BYREF

  v3 = a3;
  LOBYTE(a3) = 1;
  v5 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(a2, (wchar_t *)&v20, (unsigned int *)a3) < 0 )
  {
    return 0;
  }
  *(_DWORD *)v18 = 0;
  *(_DWORD *)v17 = 0;
  *(_DWORD *)v19 = 0;
  *(_DWORD *)v16 = 0;
  DWORDSetting = WindowsInternal::TextInputSettings::GetDWORDSetting(
                   this,
                   (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
                   (__int64)L"AutoCorrection",
                   v18);
  v7 = *(_DWORD *)v18;
  if ( !DWORDSetting )
  {
    v7 = 3;
  }
  *(_DWORD *)v18 = v7;
  v8 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
         (__int64)L"AutoApostrophe",
         v17);
  v9 = *(_DWORD *)v17;
  if ( !v8 )
  {
    v9 = 3;
  }
  *(_DWORD *)v17 = v9;
  v10 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
          (__int64)L"HTREnabled",
          v16);
  v11 = *(_DWORD *)v16;
  if ( !v10 )
  {
    v11 = 3;
  }
  *(_DWORD *)v16 = v11;
  v12 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v20,
          (__int64)L"AutoAccent",
          v19);
  v13 = *(_DWORD *)v19;
  if ( !v12 )
  {
    v13 = 3;
  }
  *(_DWORD *)v19 = v13;
  v14 = *(_DWORD *)v18 & *(_DWORD *)v17 & v13 & *(_DWORD *)v16;
  if ( v14 == 3 )
  {
    return 0;
  }
  LOBYTE(v5) = v14 != 0;
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(v3, v5);
  return 1;
}
