/*
 * XREFs of ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ @ 0x1801ECCA4
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D26D0 (-GetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180056330 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x1801E7A14 (-GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA-AW4CHSIMETextSizeTyp.c)
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMETextSizeType()
{
  unsigned int v0; // ebx
  wchar_t **v1; // rdx
  wchar_t **v2; // r11
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  unsigned int v5; // r8d
  __int64 v6; // r10
  int v7; // r9d
  int v8; // ecx
  void *v10[4]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !*((_BYTE *)qword_1803FBE18 + 210) )
    return SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated();
  std::wstring::wstring(v10, *((_WORD **)qword_1803FBE18 + 22));
  v1 = off_180315D28;
  v2 = &off_180315D68;
  while ( (__int64)v1 < (__int64)v2 )
  {
    v3 = std::wstring::c_str(v10);
    v6 = *v4 - (_QWORD)v3;
    do
    {
      v7 = *(unsigned __int16 *)((char *)v3 + v6);
      v8 = *(unsigned __int16 *)v3 - v7;
      if ( v8 )
        break;
      v3 = (_QWORD *)((char *)v3 + 2);
    }
    while ( v7 );
    if ( !v8 )
    {
      v0 = v5;
      break;
    }
    v1 = (wchar_t **)(v4 + 2);
  }
  std::wstring::_Tidy_deallocate(v10);
  return v0;
}
