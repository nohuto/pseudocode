/*
 * XREFs of SystemSettings::DataModel::__SetValue @ 0x1800BCE30
 * Callers:
 *     ?SetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800BBB90 (-SetProperty@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@P.c)
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC1A0 (-SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC220 (-SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC2A0 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800B9E24 (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::__SetValue(unsigned __int8 a1, void *a2, WCHAR *a3)
{
  int AppContainerAccessibleRegistryKey; // eax
  unsigned int v6; // ebx
  HKEY v8; // rbx
  LSTATUS v9; // eax
  unsigned __int32 v10; // edi
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned __int8 v13; // [rsp+60h] [rbp+8h] BYREF
  void *v14; // [rsp+68h] [rbp+10h] BYREF
  BOOL Data; // [rsp+78h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  hKey[0] = 0LL;
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        a3,
                                        (const wchar_t *)hKey,
                                        (HKEY *)a3);
  v6 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey >= 0 )
  {
    Data = a1 != 0;
    v8 = hKey[0];
    v9 = RegSetValueExW(hKey[0], (LPCWSTR)a2, 0, 4u, (const BYTE *)&Data, 4u);
    v10 = v9;
    if ( v9 >= 0 )
    {
      KeyboardSettingsTelemetry::SettingChanged<unsigned short const * &,bool &>(&v14, &v13);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
      if ( v8 )
        RegCloseKey(v8);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)v9);
      if ( v8 )
        RegCloseKey(v8);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    return v6;
  }
}
