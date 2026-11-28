/*
 * XREFs of ?GetCurrentCHSIMETextSizeType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4CHSIMETextSizeType@23@XZ @ 0x180192D78
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176D30 (-GetValue@TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIIns.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA?AW4CHSIMETextSizeType@12@XZ @ 0x18018D2D4 (-GetCurrentCHSIMETextSizeTypeUnvalidated@Personalization@SystemSettings@@YA-AW4CHSIMETextSizeTyp.c)
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMETextSizeType()
{
  unsigned int v0; // ebx
  unsigned int v1; // edx
  wchar_t **v2; // rcx
  char *v3; // rax
  signed __int64 v4; // r10
  int v5; // r9d
  int v6; // r8d
  _QWORD v8[4]; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !*((_BYTE *)qword_180389808 + 250) )
    return SystemSettings::Personalization::GetCurrentCHSIMETextSizeTypeUnvalidated();
  std::wstring::wstring(v8, *((_QWORD *)qword_180389808 + 27));
  v1 = 0;
  v2 = off_1802B0828;
  while ( 1 )
  {
    v3 = (char *)v8;
    if ( v8[3] >= 8uLL )
      v3 = (char *)v8[0];
    v4 = (char *)*v2 - v3;
    do
    {
      v5 = *(unsigned __int16 *)&v3[v4];
      v6 = *(unsigned __int16 *)v3 - v5;
      if ( v6 )
        break;
      v3 += 2;
    }
    while ( v5 );
    if ( !v6 )
      break;
    ++v1;
    v2 += 2;
    if ( (__int64)v2 >= (__int64)&unk_1802B0868 )
      goto LABEL_12;
  }
  v0 = v1;
LABEL_12:
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v0;
}
