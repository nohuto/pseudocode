/*
 * XREFs of SystemSettings::DataModel::__SetValue @ 0x1800C01E4
 * Callers:
 *     ?SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BF9A0 (-SetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BFA20 (-SetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BFAA0 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180046D48 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800BF75C (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1800BFC04 (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18024759C (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

__int64 __fastcall SystemSettings::DataModel::__SetValue(unsigned __int8 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v4; // esi
  HKEY *v6; // r8
  LSTATUS AppContainerAccessibleRegistryKey; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  wil::TraceLoggingProvider *v10; // rax
  KeyboardSettingsTelemetry *v11; // rcx
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int Data; // [rsp+68h] [rbp+20h] BYREF

  hKey[0] = 0LL;
  v4 = a1;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    hKey,
    0LL);
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        a3,
                                        (const wchar_t *)hKey,
                                        v6);
  v8 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v9 = 155LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
    goto LABEL_9;
  }
  Data = v4;
  AppContainerAccessibleRegistryKey = RegSetValueExW(hKey[0], a2, 0, 4u, (const BYTE *)&Data, 4u);
  v8 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey < 0 )
  {
    v9 = 159LL;
    goto LABEL_5;
  }
  v10 = KeyboardSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v10, 0) )
  {
    KeyboardSettingsTelemetry::Instance();
    KeyboardSettingsTelemetry::SettingChanged_(v11, (const unsigned __int16 *)a2, v4);
  }
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
  v8 = 0;
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  return v8;
}
