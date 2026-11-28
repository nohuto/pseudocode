/*
 * XREFs of ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BFB50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18024759C (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 */

__int64 __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::SetValue(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this,
        unsigned __int8 a2)
{
  int v2; // edi
  HKEY *v3; // r8
  LSTATUS AppContainerAccessibleRegistryKey; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  v2 = a2;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                        L"Software\\Microsoft\\Input\\Settings",
                                        (const wchar_t *)&hKey,
                                        v3);
  v5 = AppContainerAccessibleRegistryKey;
  if ( AppContainerAccessibleRegistryKey >= 0 )
  {
    Data = v2;
    AppContainerAccessibleRegistryKey = RegSetValueExW(hKey, L"IsVoiceTypingKeyEnabled", 0, 4u, (const BYTE *)&Data, 4u);
    v5 = AppContainerAccessibleRegistryKey;
    if ( AppContainerAccessibleRegistryKey >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 402LL;
  }
  else
  {
    v6 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
    (const char *)(unsigned int)AppContainerAccessibleRegistryKey);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v5;
}
