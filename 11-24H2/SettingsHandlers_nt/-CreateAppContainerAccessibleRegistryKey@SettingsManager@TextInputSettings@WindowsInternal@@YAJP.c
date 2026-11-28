/*
 * XREFs of ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x180294130
 * Callers:
 *     ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180114370 (-SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1801149D8 (SystemSettings--DataModel--__SetValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x1802957E4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x180295910 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x1802959E0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x180295B40 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter @ 0x180295C90 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockWriter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008BC14 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x1802943C4 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18029503C (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
        WCHAR *lpSubKey,
        wchar_t *a2,
        HKEY *a3)
{
  HKEY *v5; // rax
  const wchar_t *v6; // r8
  wchar_t *v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  unsigned int v12; // edi
  HANDLE v13; // rax
  unsigned int v14; // [rsp+20h] [rbp-38h]
  unsigned int v15; // [rsp+28h] [rbp-30h]
  unsigned int *v16; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY v18; // [rsp+68h] [rbp+10h] BYREF
  HANDLE handle; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  handle = 0LL;
  LODWORD(v18) = 0;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&handle);
  v8 = RegHelpers::RegCreateKeyExW(
         (RegHelpers *)&v18,
         (HKEY)lpSubKey,
         v6,
         v7,
         v14,
         v15,
         (struct _SECURITY_ATTRIBUTES *)v5,
         &v18,
         v16);
  if ( v8 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           528LL,
           (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           (const char *)v8);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&handle);
    RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
    return v9;
  }
  else
  {
    v11 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses(handle);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = handle;
      handle = 0LL;
      *(_QWORD *)a2 = v13;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&handle);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
        (const char *)(unsigned int)v11);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&handle);
      RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
      return v12;
    }
  }
}
