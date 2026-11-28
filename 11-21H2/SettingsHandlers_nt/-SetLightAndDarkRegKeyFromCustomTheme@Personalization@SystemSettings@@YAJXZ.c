/*
 * XREFs of ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x18015C330
 * Callers:
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18015BC58 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z @ 0x18016002C (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK@Z.c)
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z @ 0x18015C0DC (-SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z.c)
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z @ 0x18015C4B8 (-SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(
        SystemSettings::Personalization *this)
{
  bool v1; // zf
  const unsigned __int16 *v2; // r9
  char *v3; // rax
  char *v4; // rcx
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // r9
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // r9
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // r9
  const unsigned __int16 *v13; // r9
  const unsigned __int16 *v14; // r9
  const unsigned __int16 *v15; // rdx
  unsigned int *v16; // r9
  unsigned int *v17; // r9
  __int128 v19; // [rsp+30h] [rbp-88h]
  __int128 v20; // [rsp+40h] [rbp-78h]
  __int128 v21; // [rsp+50h] [rbp-68h]

  v1 = !SystemSettings::Personalization::IsAppLightTheme(this);
  v3 = (char *)&SystemSettings::Personalization::preBakedThemeListLight;
  if ( v1 )
    v3 = (char *)&SystemSettings::Personalization::preBakedThemeListDark;
  v4 = &v3[144 * SystemSettings::Personalization::c_customThemeIndex];
  v19 = *((_OWORD *)v4 + 1);
  v20 = *((_OWORD *)v4 + 2);
  v21 = *((_OWORD *)v4 + 3);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyLabelColor",
    (const unsigned __int16 *)1,
    v19,
    v2);
  LOBYTE(v5) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"SuggestionTextColor",
    v5,
    SBYTE8(v19),
    v6);
  LOBYTE(v7) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyColor",
    v7,
    v20,
    v8);
  LOBYTE(v9) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundSolidColor",
    v9,
    SBYTE8(v21),
    v10);
  LOBYTE(v11) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundType",
    v11,
    (bool)L"solid",
    v12);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImageStretchType",
    0LL,
    0,
    v13);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImagePath",
    0LL,
    0,
    v14);
  LOBYTE(v15) = 1;
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(L"KeyTransparency", v15, SDWORD2(v20), v16);
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(L"KeyboardBackgroundImageOpacity", 0LL, -1, v17);
  return 0LL;
}
