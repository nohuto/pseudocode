/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18021A760
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z @ 0x18021B228 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180234B24 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        InputProfileMobileDataHelper *a2,
        unsigned int *a3,
        bool a4)
{
  unsigned int *v4; // rdi
  unsigned int v6; // ebx
  bool DWORDSetting; // al
  int v8; // ecx
  bool v9; // al
  int v10; // ecx
  bool v11; // al
  int v12; // ecx
  bool v13; // al
  int v14; // ecx
  unsigned int v15; // eax
  char result; // al
  unsigned int *v17; // [rsp+20h] [rbp-10h] BYREF
  wchar_t v18[2]; // [rsp+28h] [rbp-8h] BYREF
  wchar_t v19[2]; // [rsp+2Ch] [rbp-4h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v21; // [rsp+68h] [rbp+38h] BYREF

  v4 = a3;
  LOBYTE(a3) = 1;
  v6 = 0;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(a2, (const wchar_t *)&v21, a3, a4) < 0 )
    return 0;
  *(_DWORD *)v18 = 0;
  *(_DWORD *)v19 = 0;
  DWORDSetting = WindowsInternal::TextInputSettings::GetDWORDSetting(
                   this,
                   (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v21,
                   (unsigned int)L"AutoCorrection",
                   v18,
                   0LL);
  v8 = *(_DWORD *)v18;
  if ( !DWORDSetting )
    v8 = 3;
  *(_DWORD *)v18 = v8;
  v9 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v21,
         (unsigned int)L"AutoApostrophe",
         (const wchar_t *)&v17 + 2,
         v17);
  v10 = HIDWORD(v17);
  if ( !v9 )
    v10 = 3;
  HIDWORD(v17) = v10;
  v11 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v21,
          (unsigned int)L"HTREnabled",
          (const wchar_t *)&v17,
          v17);
  v12 = (int)v17;
  if ( !v11 )
    v12 = 3;
  LODWORD(v17) = v12;
  v13 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v21,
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
  if ( *v4 == 3 )
  {
    *v4 = 1;
  }
  else if ( *v4 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      (int)v17);
  }
  LOBYTE(v6) = v15 != 0;
  v4[1] = v6;
  result = 1;
  *((_BYTE *)v4 + 40) = 1;
  return result;
}
