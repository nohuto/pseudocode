/*
 * XREFs of ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2,
        char a3)
{
  __int64 v4; // rdi
  SystemSettings::Personalization *v5; // rcx
  const unsigned __int16 *v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rdx
  SystemSettings::Personalization *v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rax
  char v15; // bl
  unsigned __int16 **v16; // r9
  __int64 v17; // [rsp+20h] [rbp-29h]
  unsigned __int16 *v18[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp+27h] BYREF

  v4 = a2;
  LODWORD(v17) = a2;
  BYTE4(v17) = 1;
  unk_180389718 = v17;
  SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v5);
  SHRegSetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeIndex", v4);
  std::wstring::wstring((__int64)v18, &pszDefault);
  if ( a3 )
  {
    SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v7, v6, v8, v9);
    std::wstring::assign((char *)v18, L"CustomTheme", 0xBuLL);
  }
  else
  {
    SystemSettings::Personalization::SetThemeItemToRegkey((SystemSettings::Personalization *)(unsigned int)v4);
    if ( SystemSettings::Personalization::IsAppLightTheme(v11, v10, v12, v13) )
    {
      v14 = std::wstring::wstring((__int64)v20, (_WORD *)qword_180388478[18 * v4]);
      v15 = 8;
    }
    else
    {
      v14 = std::wstring::wstring((__int64)v19, (_WORD *)qword_180388D78[18 * v4]);
      v15 = 16;
    }
    std::wstring::operator=(v18, v14);
    if ( (v15 & 0x10) != 0 )
    {
      v15 &= ~0x10u;
      std::wstring::_Tidy_deallocate((__int64)v19);
    }
    if ( (v15 & 8) != 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v20);
    }
  }
  v16 = v18;
  if ( v18[3] >= (unsigned __int16 *)8 )
  {
    v16 = (unsigned __int16 **)v18[0];
  }
  SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"SelectedThemeName", (BYTE *)v16);
  SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
  std::wstring::_Tidy_deallocate((__int64)v18);
}
