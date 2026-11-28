/*
 * XREFs of ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z @ 0x18016002C
 * Callers:
 *     ?Invoke@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180140680 (-Invoke@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801408A0 (-SetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B938 (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z @ 0x18015C2B8 (-SetKeyboardThemeUpdating@Personalization@SystemSettings@@YAJK@Z.c)
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x18015C330 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 *     ?SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z @ 0x18015C46C (-SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z.c)
 *     ?SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z @ 0x18015C7B8 (-SetThemeItemToRegkey@Personalization@SystemSettings@@YAJK@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::SetSelectedThemeIndex(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2)
{
  __int64 v2; // rbx
  SystemSettings::Personalization *v3; // rcx
  SystemSettings::Personalization *v4; // rcx
  SystemSettings::Personalization *v5; // rcx
  BYTE *v6; // rcx
  unsigned __int64 v7; // rax

  v2 = a2;
  dword_180336F38 = a2;
  SystemSettings::Personalization::SetKeyboardThemeUpdating((SystemSettings::Personalization *)1);
  SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v3);
  SystemSettings::Personalization::SetRegistryKeyDWORDValue(
    v4,
    L"SelectedThemeIndex",
    (const unsigned __int16 *)(unsigned int)v2);
  if ( (_DWORD)v2 == SystemSettings::Personalization::c_customThemeIndex )
  {
    SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v5);
    v6 = (BYTE *)L"CustomTheme";
  }
  else
  {
    if ( (_DWORD)v2 )
      SystemSettings::Personalization::SetThemeItemToRegkey((SystemSettings::Personalization *)(unsigned int)v2);
    v6 = (BYTE *)off_180335A28[18 * v2];
  }
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&v6[2 * v7] );
  if ( v7 < 0x7FFFFFFF )
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\TabletTip\\1.7",
      (const WCHAR *)L"SelectedThemeName",
      1u,
      v6,
      2 * v7 + 2);
  SystemSettings::Personalization::SetKeyboardThemeUpdating(0LL);
}
