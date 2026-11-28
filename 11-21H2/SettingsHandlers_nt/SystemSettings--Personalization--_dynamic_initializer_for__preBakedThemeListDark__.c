/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__preBakedThemeListDark__ @ 0x1800071F0
 * Callers:
 *     <none>
 * Callees:
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__preBakedThemeListDark__()
{
  wchar_t **v0; // rdi
  int v1; // edx
  wchar_t **v2; // rcx
  int v3; // edx
  wchar_t **v4; // rcx
  int v5; // edx
  wchar_t **v6; // rcx
  int v7; // edx
  wchar_t **v8; // rcx
  int v9; // edx
  wchar_t **v10; // rcx
  int v11; // edx
  wchar_t **v12; // rcx
  int v13; // edx
  wchar_t **v14; // rcx
  int v15; // edx
  wchar_t **v16; // rcx
  int v17; // esi
  const wchar_t **v18; // rbx
  int v19; // esi
  const wchar_t **v20; // rbx
  int v21; // esi
  const wchar_t **v22; // rbx
  int v23; // esi
  const wchar_t **v24; // rbx
  int v25; // edx
  wchar_t **v26; // rcx
  int v27; // edx
  wchar_t **v28; // rcx
  int v29; // edx
  wchar_t **v30; // rcx
  int v31; // edx
  wchar_t **v32; // rcx
  int v33; // ecx

  v0 = &off_18027C180;
  v1 = 0;
  v2 = &off_18027C180;
  while ( **v2 )
  {
    ++v1;
    v2 += 3;
    if ( (__int64)v2 >= (__int64)&byte_18027C1C8 )
      goto LABEL_6;
  }
  dword_18033641C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v1);
LABEL_6:
  dword_180336440 = 1;
  dword_180336468 = 0;
  qword_180336448 = (__int64)L"LightTheme";
  qword_180336450 = (__int64)L"0,0,0";
  qword_180336478 = (__int64)L"243,243,243";
  qword_180336458 = (__int64)L"0,0,0";
  qword_1803364B8 = (__int64)L"Light";
  qword_180336460 = (__int64)L"255,255,255";
  qword_1803364C0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Light";
  v3 = 0;
  qword_180336470 = (__int64)L"theme";
  qword_1803364C8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Light_Button";
  v4 = &off_18027C180;
  qword_180336480 = (__int64)&pszDefault;
  qword_180336488 = (__int64)&pszDefault;
  byte_180336490 = 0;
  qword_180336498 = (__int64)&pszDefault;
  qword_1803364A0 = (__int64)&pszDefault;
  dword_1803364A8 = 0;
  qword_1803364B0 = (__int64)&pszDefault;
  while ( **v4 )
  {
    ++v3;
    v4 += 3;
    if ( (__int64)v4 >= (__int64)&byte_18027C1C8 )
      goto LABEL_11;
  }
  dword_1803364AC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v3);
LABEL_11:
  dword_1803364D0 = 2;
  qword_1803364D8 = (__int64)L"DarkTheme";
  qword_1803364E0 = (__int64)L"255,255,255";
  qword_180336508 = (__int64)L"28,28,28";
  qword_1803364E8 = (__int64)L"255,255,255";
  qword_180336550 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Dark";
  v5 = 0;
  qword_1803364F0 = (__int64)L"255,255,255";
  qword_180336558 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Dark_Button";
  v6 = &off_18027C180;
  dword_1803364F8 = 87;
  qword_180336500 = (__int64)L"theme";
  qword_180336510 = (__int64)&pszDefault;
  qword_180336518 = (__int64)&pszDefault;
  byte_180336520 = 0;
  qword_180336528 = (__int64)&pszDefault;
  qword_180336530 = (__int64)&pszDefault;
  dword_180336538 = 0;
  qword_180336540 = (__int64)&pszDefault;
  qword_180336548 = (__int64)L"Dark";
  while ( **v6 )
  {
    ++v5;
    v6 += 3;
    if ( (__int64)v6 >= (__int64)&byte_18027C1C8 )
      goto LABEL_16;
  }
  dword_18033653C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v5);
LABEL_16:
  dword_180336560 = 3;
  qword_180336568 = (__int64)L"BlackWhiteTheme";
  v7 = 0;
  qword_180336570 = (__int64)L"255,255,255";
  qword_180336590 = (__int64)L"monochrome";
  v8 = &off_18027C180;
  qword_180336578 = (__int64)L"255,255,255";
  qword_1803365E0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlackWhite";
  qword_1803365E8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlackWhite_Button";
  qword_180336580 = (__int64)L"0,0,0";
  dword_180336588 = 0;
  qword_180336598 = (__int64)L"0,0,0";
  qword_1803365A0 = (__int64)&pszDefault;
  qword_1803365A8 = (__int64)&pszDefault;
  byte_1803365B0 = 1;
  qword_1803365B8 = (__int64)L"255,255,255";
  qword_1803365C0 = (__int64)L"255,255,255";
  dword_1803365C8 = 0;
  qword_1803365D0 = (__int64)&pszDefault;
  qword_1803365D8 = (__int64)&pszDefault;
  while ( **v8 )
  {
    ++v7;
    v8 += 3;
    if ( (__int64)v8 >= (__int64)&byte_18027C1C8 )
      goto LABEL_21;
  }
  dword_1803365CC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v7);
LABEL_21:
  qword_180336620 = (__int64)L"theme";
  qword_1803365F8 = (__int64)L"ColorPopTheme";
  dword_1803365F0 = 4;
  qword_180336600 = (__int64)L"systemaccent";
  v9 = 0;
  qword_180336608 = (__int64)L"systemaccent";
  v10 = &off_18027C180;
  qword_180336610 = (__int64)L"255,255,255";
  qword_180336670 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_ColorPop";
  qword_180336678 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_ColorPop_Button";
  dword_180336618 = 87;
  qword_180336628 = (__int64)L"28,28,28";
  qword_180336630 = (__int64)&pszDefault;
  qword_180336638 = (__int64)&pszDefault;
  byte_180336640 = 0;
  qword_180336648 = (__int64)&pszDefault;
  qword_180336650 = (__int64)&pszDefault;
  dword_180336658 = 0;
  qword_180336660 = (__int64)&pszDefault;
  qword_180336668 = (__int64)&pszDefault;
  while ( **v10 )
  {
    ++v9;
    v10 += 3;
    if ( (__int64)v10 >= (__int64)&byte_18027C1C8 )
      goto LABEL_26;
  }
  dword_18033665C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v9);
LABEL_26:
  dword_180336680 = 5;
  qword_180336688 = (__int64)L"PoppyRedTheme";
  qword_180336690 = (__int64)L"255,255,255";
  qword_1803366B8 = (__int64)L"158,61,41";
  v11 = 0;
  qword_180336698 = (__int64)L"255,255,255";
  qword_1803366E0 = (__int64)L"195,56,28";
  v12 = &off_18027C180;
  qword_1803366A0 = (__int64)L"255,255,255";
  qword_180336700 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PoppyRed";
  qword_180336708 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PoppyRed_Button";
  dword_1803366A8 = 87;
  qword_1803366B0 = (__int64)L"solid";
  qword_1803366C0 = (__int64)&pszDefault;
  qword_1803366C8 = (__int64)&pszDefault;
  byte_1803366D0 = 0;
  qword_1803366D8 = (__int64)&pszDefault;
  dword_1803366E8 = 0;
  qword_1803366F0 = (__int64)&pszDefault;
  qword_1803366F8 = (__int64)L"Dark";
  while ( **v12 )
  {
    ++v11;
    v12 += 3;
    if ( (__int64)v12 >= (__int64)&byte_18027C1C8 )
      goto LABEL_31;
  }
  dword_1803366EC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v11);
LABEL_31:
  dword_180336710 = 6;
  qword_180336718 = (__int64)L"IceBlueTheme";
  v13 = 0;
  qword_180336720 = (__int64)L"255,255,255";
  qword_180336748 = (__int64)L"116,130,139";
  v14 = &off_18027C180;
  qword_180336728 = (__int64)L"255,255,255";
  qword_180336770 = (__int64)L"60,105,141";
  qword_180336790 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IceBlue";
  qword_180336798 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IceBlue_Button";
  qword_180336730 = (__int64)L"255,255,255";
  dword_180336738 = 87;
  qword_180336740 = (__int64)L"solid";
  qword_180336750 = (__int64)&pszDefault;
  qword_180336758 = (__int64)&pszDefault;
  byte_180336760 = 0;
  qword_180336768 = (__int64)&pszDefault;
  dword_180336778 = 0;
  qword_180336780 = (__int64)&pszDefault;
  qword_180336788 = (__int64)L"Dark";
  while ( **v14 )
  {
    ++v13;
    v14 += 3;
    if ( (__int64)v14 >= (__int64)&byte_18027C1C8 )
      goto LABEL_36;
  }
  dword_18033677C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v13);
LABEL_36:
  dword_1803367A0 = 7;
  qword_1803367A8 = (__int64)L"PlatinumTheme";
  v15 = 0;
  qword_1803367B0 = (__int64)L"255,255,255";
  qword_1803367D8 = (__int64)L"101,103,104";
  v16 = &off_18027C180;
  qword_1803367B8 = (__int64)L"255,255,255";
  qword_180336800 = (__int64)L"93,96,98";
  qword_180336820 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Platinum";
  qword_180336828 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Platinum_Button";
  qword_1803367C0 = (__int64)L"255,255,255";
  dword_1803367C8 = 87;
  qword_1803367D0 = (__int64)L"solid";
  qword_1803367E0 = (__int64)&pszDefault;
  qword_1803367E8 = (__int64)&pszDefault;
  byte_1803367F0 = 0;
  qword_1803367F8 = (__int64)&pszDefault;
  dword_180336808 = 0;
  qword_180336810 = (__int64)&pszDefault;
  qword_180336818 = (__int64)L"Dark";
  while ( **v16 )
  {
    ++v15;
    v16 += 3;
    if ( (__int64)v16 >= (__int64)&byte_18027C1C8 )
      goto LABEL_41;
  }
  dword_18033680C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v15);
LABEL_41:
  dword_180336830 = 8;
  qword_180336838 = (__int64)L"TangerineTidesTheme";
  v17 = 0;
  qword_180336840 = (__int64)L"255,255,255";
  qword_180336860 = (__int64)L"image";
  v18 = (const wchar_t **)&off_18027C180;
  qword_180336848 = (__int64)L"255,255,255";
  qword_180336890 = (__int64)L"187,59,33";
  qword_1803368A0 = (__int64)L"TouchKeyboardThemeDark003.jpg";
  qword_1803368B0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_TangerineTides";
  qword_1803368B8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_TangerineTides_Button";
  qword_180336850 = (__int64)L"255,255,255";
  dword_180336858 = 84;
  qword_180336868 = (__int64)L"28,28,28";
  qword_180336870 = (__int64)&pszDefault;
  qword_180336878 = (__int64)&pszDefault;
  byte_180336880 = 0;
  qword_180336888 = (__int64)&pszDefault;
  dword_180336898 = 46;
  qword_1803368A8 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v18) )
  {
    ++v17;
    v18 += 3;
    if ( (__int64)v18 >= (__int64)&byte_18027C1C8 )
      goto LABEL_46;
  }
  dword_18033689C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v17);
LABEL_46:
  dword_1803368C0 = 9;
  qword_1803368C8 = (__int64)L"LilacRiverTheme";
  v19 = 0;
  qword_1803368D0 = (__int64)L"255,255,255";
  qword_1803368F0 = (__int64)L"image";
  v20 = (const wchar_t **)&off_18027C180;
  qword_1803368D8 = (__int64)L"255,255,255";
  qword_1803368F8 = (__int64)L"28,28,28";
  qword_180336920 = (__int64)L"113,60,183";
  qword_180336930 = (__int64)L"TouchKeyboardThemeDark001.jpg";
  qword_180336940 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_LilacRiver";
  qword_180336948 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_LilacRiver_Button";
  qword_1803368E0 = (__int64)L"255,255,255";
  dword_1803368E8 = 84;
  qword_180336900 = (__int64)&pszDefault;
  qword_180336908 = (__int64)&pszDefault;
  byte_180336910 = 0;
  qword_180336918 = (__int64)&pszDefault;
  dword_180336928 = 46;
  qword_180336938 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v20) )
  {
    ++v19;
    v20 += 3;
    if ( (__int64)v20 >= (__int64)&byte_18027C1C8 )
      goto LABEL_51;
  }
  dword_18033692C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v19);
LABEL_51:
  dword_180336950 = 10;
  qword_180336958 = (__int64)L"SilkyDawnTheme";
  v21 = 0;
  qword_180336960 = (__int64)L"255,255,255";
  qword_180336980 = (__int64)L"image";
  v22 = (const wchar_t **)&off_18027C180;
  qword_180336968 = (__int64)L"255,255,255";
  qword_180336988 = (__int64)L"28,28,28";
  qword_1803369B0 = (__int64)L"164,73,24";
  qword_1803369C0 = (__int64)L"TouchKeyboardThemeDark002.jpg";
  qword_1803369D0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_SilkyDawn";
  qword_1803369D8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_SilkyDawn_Button";
  qword_180336970 = (__int64)L"255,255,255";
  dword_180336978 = 84;
  qword_180336990 = (__int64)&pszDefault;
  qword_180336998 = (__int64)&pszDefault;
  byte_1803369A0 = 0;
  qword_1803369A8 = (__int64)&pszDefault;
  dword_1803369B8 = 46;
  qword_1803369C8 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v22) )
  {
    ++v21;
    v22 += 3;
    if ( (__int64)v22 >= (__int64)&byte_18027C1C8 )
      goto LABEL_56;
  }
  dword_1803369BC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v21);
LABEL_56:
  dword_1803369E0 = 11;
  qword_1803369E8 = (__int64)L"IndigoBreezeTheme";
  v23 = 0;
  qword_1803369F0 = (__int64)L"255,255,255";
  qword_180336A10 = (__int64)L"image";
  v24 = (const wchar_t **)&off_18027C180;
  qword_1803369F8 = (__int64)L"255,255,255";
  qword_180336A18 = (__int64)L"28,28,28";
  qword_180336A40 = (__int64)L"19,124,132";
  qword_180336A50 = (__int64)L"TouchKeyboardThemeDark000.jpg";
  qword_180336A60 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IndigoBreeze";
  qword_180336A68 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IndigoBreeze_Button";
  qword_180336A00 = (__int64)L"255,255,255";
  dword_180336A08 = 84;
  qword_180336A20 = (__int64)&pszDefault;
  qword_180336A28 = (__int64)&pszDefault;
  byte_180336A30 = 0;
  qword_180336A38 = (__int64)&pszDefault;
  dword_180336A48 = 46;
  qword_180336A58 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v24) )
  {
    ++v23;
    v24 += 3;
    if ( (__int64)v24 >= (__int64)&byte_18027C1C8 )
      goto LABEL_61;
  }
  dword_180336A4C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v23);
LABEL_61:
  dword_180336A70 = 12;
  qword_180336A78 = (__int64)L"PinkBlueTheme";
  qword_180336A80 = (__int64)L"255,255,255";
  qword_180336AB0 = (__int64)L"114,71,102";
  qword_180336A88 = (__int64)L"255,255,255";
  qword_180336AB8 = (__int64)L"43,79,113";
  v25 = 0;
  qword_180336A90 = (__int64)L"255,255,255";
  qword_180336AD0 = (__int64)L"160,53,147";
  v26 = &off_18027C180;
  dword_180336A98 = 87;
  qword_180336AF0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkBlue";
  qword_180336AF8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkBlue_Button";
  qword_180336AA0 = (__int64)L"vertgradient";
  qword_180336AA8 = (__int64)&pszDefault;
  byte_180336AC0 = 0;
  qword_180336AC8 = (__int64)&pszDefault;
  dword_180336AD8 = 0;
  qword_180336AE0 = (__int64)&pszDefault;
  qword_180336AE8 = (__int64)&pszDefault;
  while ( **v26 )
  {
    ++v25;
    v26 += 3;
    if ( (__int64)v26 >= (__int64)&byte_18027C1C8 )
      goto LABEL_66;
  }
  dword_180336ADC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v25);
LABEL_66:
  dword_180336B00 = 13;
  qword_180336B08 = (__int64)L"GreenPurpleTheme";
  v27 = 0;
  qword_180336B10 = (__int64)L"255,255,255";
  qword_180336B40 = (__int64)L"72,105,89";
  v28 = &off_18027C180;
  qword_180336B18 = (__int64)L"255,255,255";
  qword_180336B48 = (__int64)L"77,66,108";
  qword_180336B60 = (__int64)L"20,139,61";
  qword_180336B80 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_GreenPurple";
  qword_180336B88 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_GreenPurple_Button";
  qword_180336B20 = (__int64)L"255,255,255";
  dword_180336B28 = 87;
  qword_180336B30 = (__int64)L"vertgradient";
  qword_180336B38 = (__int64)&pszDefault;
  byte_180336B50 = 0;
  qword_180336B58 = (__int64)&pszDefault;
  dword_180336B68 = 0;
  qword_180336B70 = (__int64)&pszDefault;
  qword_180336B78 = (__int64)&pszDefault;
  while ( **v28 )
  {
    ++v27;
    v28 += 3;
    if ( (__int64)v28 >= (__int64)&byte_18027C1C8 )
      goto LABEL_71;
  }
  dword_180336B6C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v27);
LABEL_71:
  dword_180336B90 = 14;
  qword_180336B98 = (__int64)L"PinkOrangeTheme";
  qword_180336BA0 = (__int64)L"255,255,255";
  qword_180336BD0 = (__int64)L"182,37,111";
  v29 = 0;
  qword_180336BA8 = (__int64)L"255,255,255";
  qword_180336BD8 = (__int64)L"227,114,22";
  v30 = &off_18027C180;
  qword_180336BB0 = (__int64)L"255,255,255";
  qword_180336BF0 = (__int64)L"198,54,28";
  qword_180336C10 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkOrange";
  qword_180336C18 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkOrange_Button";
  dword_180336BB8 = 84;
  qword_180336BC0 = (__int64)L"vertgradient";
  qword_180336BC8 = (__int64)&pszDefault;
  byte_180336BE0 = 0;
  qword_180336BE8 = (__int64)&pszDefault;
  dword_180336BF8 = 0;
  qword_180336C00 = (__int64)&pszDefault;
  qword_180336C08 = (__int64)&pszDefault;
  while ( **v30 )
  {
    ++v29;
    v30 += 3;
    if ( (__int64)v30 >= (__int64)&byte_18027C1C8 )
      goto LABEL_76;
  }
  dword_180336BFC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v29);
LABEL_76:
  dword_180336C20 = 15;
  qword_180336C28 = (__int64)L"BlueGreenTheme";
  v31 = 0;
  qword_180336C30 = (__int64)L"255,255,255";
  qword_180336C60 = (__int64)L"9,149,186";
  v32 = &off_18027C180;
  qword_180336C38 = (__int64)L"255,255,255";
  qword_180336C68 = (__int64)L"16,160,91";
  qword_180336C80 = (__int64)L"19,124,132";
  qword_180336CA0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlueGreen";
  qword_180336CA8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlueGreen_Button";
  qword_180336C40 = (__int64)L"255,255,255";
  dword_180336C48 = 84;
  qword_180336C50 = (__int64)L"vertgradient";
  qword_180336C58 = (__int64)&pszDefault;
  byte_180336C70 = 0;
  qword_180336C78 = (__int64)&pszDefault;
  dword_180336C88 = 0;
  qword_180336C90 = (__int64)&pszDefault;
  qword_180336C98 = (__int64)&pszDefault;
  while ( **v32 )
  {
    ++v31;
    v32 += 3;
    if ( (__int64)v32 >= (__int64)&byte_18027C1C8 )
      goto LABEL_81;
  }
  dword_180336C8C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v31);
LABEL_81:
  dword_180336CB0 = 16;
  qword_180336CB8 = (__int64)L"CustomTheme";
  v33 = 0;
  qword_180336CC0 = (__int64)L"255,255,255";
  qword_180336CE0 = (__int64)L"custom";
  qword_180336CE8 = (__int64)L"28,28,28";
  qword_180336D30 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Custom";
  qword_180336D38 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_CustomTheme_Button";
  qword_180336CC8 = (__int64)L"255,255,255";
  qword_180336CD0 = (__int64)L"255,255,255";
  dword_180336CD8 = 87;
  qword_180336CF0 = (__int64)&pszDefault;
  qword_180336CF8 = (__int64)&pszDefault;
  byte_180336D00 = 0;
  qword_180336D08 = (__int64)&pszDefault;
  qword_180336D10 = (__int64)&pszDefault;
  dword_180336D18 = 0;
  qword_180336D20 = (__int64)&pszDefault;
  qword_180336D28 = (__int64)&pszDefault;
  while ( **v0 )
  {
    ++v33;
    v0 += 3;
    if ( (__int64)v0 >= (__int64)&byte_18027C1C8 )
      return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__preBakedThemeListDark__);
  }
  dword_180336D1C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v33);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__preBakedThemeListDark__);
}
