/*
 * XREFs of ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::SetValue(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this,
        unsigned __int8 a2,
        HKEY *a3)
{
  int v3; // edi
  int AppContainerAccessibleRegistryKey; // eax
  unsigned int v5; // ebx
  HKEY v7; // rbx
  LSTATUS v8; // eax
  unsigned __int32 v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  hKey = 0LL;
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        L"Software\\Microsoft\\Input\\Settings",
                                        (const wchar_t *)&hKey,
                                        a3);
  v5 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey >= 0 )
  {
    Data = v3;
    v7 = hKey;
    v8 = RegSetValueExW(hKey, L"IsVoiceTypingKeyEnabled", 0, 4u, (const BYTE *)&Data, 4u);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( v7 )
        RegCloseKey(v7);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x194,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
        RegCloseKey(v7);
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x190,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
    if ( hKey )
      RegCloseKey(hKey);
    return v5;
  }
}
