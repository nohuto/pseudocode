/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1801411D0
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

char **__fastcall std::to_wstring(char **a1)
{
  _WORD *v2; // r9
  unsigned int v3; // r8d
  _BYTE v5[6]; // [rsp+52h] [rbp-16h] BYREF

  v2 = v5;
  v3 = 17;
  do
  {
    *--v2 = v3 % 0xA + 48;
    v3 /= 0xAu;
  }
  while ( v3 );
  a1[2] = 0LL;
  a1[3] = (char *)7;
  *(_WORD *)a1 = 0;
  if ( v2 != (_WORD *)v5 )
    std::wstring::assign(a1, v2, (v5 - (_BYTE *)v2) >> 1);
  return a1;
}
