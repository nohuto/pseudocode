/*
 * XREFs of ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18018EA80
 * Callers:
 *     ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18018E254 (-SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV-$unique_ptr@VTouchKeyboardCustom.c)
 *     ?SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z @ 0x1801917B0 (-SetSelectedThemeIndex@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAXK_N@Z.c)
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK0@Z @ 0x18018E8D0 (-SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK0@Z.c)
 *     ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N00@Z @ 0x18018EC2C (-SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N00@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4)
{
  bool v4; // zf
  const unsigned __int16 *v5; // r9
  char *v6; // rax
  char *v7; // rcx
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // r9
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r9
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // r9
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // r9
  const unsigned __int16 *v16; // r9
  const unsigned __int16 *v17; // r9
  const unsigned __int16 *v18; // rdx
  unsigned int *v19; // r9
  unsigned int *v20; // r9
  const unsigned __int16 *v21; // r9
  unsigned int *v22; // r9
  const unsigned __int16 *v23; // r9
  const unsigned __int16 *v24; // r9
  const unsigned __int16 *v25; // r9
  const unsigned __int16 *v27; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v28; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v29; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v30; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v31; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v32; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v33; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v34; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v35; // [rsp+20h] [rbp-98h]
  const unsigned __int16 *v36; // [rsp+20h] [rbp-98h]
  __int128 v37; // [rsp+30h] [rbp-88h]
  __int128 v38; // [rsp+40h] [rbp-78h]
  __int128 v39; // [rsp+50h] [rbp-68h]

  v4 = !SystemSettings::Personalization::IsAppLightTheme(this, (__int64)a2, a3, a4);
  v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( v4 )
    v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v7 = &v6[144 * SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v37 = *((_OWORD *)v7 + 1);
  v38 = *((_OWORD *)v7 + 2);
  v39 = *((_OWORD *)v7 + 3);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyLabelColor",
    (const unsigned __int16 *)1,
    v37,
    v5,
    *(const unsigned __int16 **)v7);
  LOBYTE(v8) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"SuggestionTextColor",
    v8,
    SBYTE8(v37),
    v9,
    v27);
  LOBYTE(v10) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyColor",
    v10,
    v38,
    v11,
    v28);
  LOBYTE(v12) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundSolidColor",
    v12,
    SBYTE8(v39),
    v13,
    v29);
  LOBYTE(v14) = 1;
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundType",
    v14,
    (bool)L"solid",
    v15,
    v30);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImageStretchType",
    0LL,
    0,
    v16,
    v31);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImagePath",
    0LL,
    0,
    v17,
    v32);
  LOBYTE(v18) = 1;
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyTransparency",
    v18,
    SDWORD2(v38),
    v19);
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"KeyboardBackgroundImageOpacity",
    0LL,
    -1,
    v20);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"AccentColor",
    0LL,
    0,
    v21,
    v33);
  SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImageOpacity",
    0LL,
    -1,
    v22);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImageStretchType",
    0LL,
    0,
    v23,
    v34);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeBackgroundImagePath",
    0LL,
    0,
    v24,
    v35);
  SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
    (SystemSettings::Personalization *)L"ChineseSimplifiedImeTextColor",
    0LL,
    0,
    v25,
    v36);
  return 0LL;
}
