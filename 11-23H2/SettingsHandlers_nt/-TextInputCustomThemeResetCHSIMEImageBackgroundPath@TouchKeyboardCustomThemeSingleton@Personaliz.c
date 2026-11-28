/*
 * XREFs of ?TextInputCustomThemeResetCHSIMEImageBackgroundPath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x180193C1C
 * Callers:
 *     ?Invoke@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801778B0 (-Invoke@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJP.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z @ 0x1801935CC (-Notify@-$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeResetCHSIMEImageBackgroundPath(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  __int64 v1; // rcx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  *((_BYTE *)qword_180389808 + 253) = 1;
  std::wstring::assign((char *)&qword_180389890, &pszDefault, 0LL);
  LODWORD(v2) = 14;
  *((_QWORD *)qword_180389808 + 29) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v1,
    (unsigned int *)&v2);
}
