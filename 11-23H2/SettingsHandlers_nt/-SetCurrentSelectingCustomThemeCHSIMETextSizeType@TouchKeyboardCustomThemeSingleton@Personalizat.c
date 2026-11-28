/*
 * XREFs of ?SetCurrentSelectingCustomThemeCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180193818
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180179490 (-SetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180035FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMETextSizeType(
        __int64 a1,
        char *a2)
{
  __int64 *v2; // rbx
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  v2 = &qword_1803899A0;
  std::wstring::operator=((char *)&qword_1803899A0, a2);
  if ( *((_QWORD *)&xmmword_1803899B0 + 1) >= 8uLL )
    v2 = (__int64 *)qword_1803899A0;
  *((_QWORD *)qword_180389808 + 27) = v2;
  result = qword_180389808;
  *((_BYTE *)qword_180389808 + 250) = 1;
  return result;
}
