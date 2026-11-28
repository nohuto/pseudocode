/*
 * XREFs of ?SetCurrentSelectingCustomThemeCHSIMEHeight@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801937C8
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180179240 (-SetValue@TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAJPEAUHSTRING__.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180035FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEHeight(
        __int64 a1,
        char *a2)
{
  __int64 *v2; // rbx
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  v2 = &qword_180389960;
  std::wstring::operator=((char *)&qword_180389960, a2);
  if ( *((_QWORD *)&xmmword_180389970 + 1) >= 8uLL )
    v2 = (__int64 *)qword_180389960;
  *((_QWORD *)qword_180389808 + 26) = v2;
  result = qword_180389808;
  *((_BYTE *)qword_180389808 + 249) = 1;
  return result;
}
