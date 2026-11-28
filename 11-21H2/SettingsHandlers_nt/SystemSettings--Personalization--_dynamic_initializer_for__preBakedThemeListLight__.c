/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__preBakedThemeListLight__ @ 0x180008070
 * Callers:
 *     <none>
 * Callees:
 *     wcscmp_0 @ 0x1802350C7 (wcscmp_0.c)
 */

int SystemSettings::Personalization::_dynamic_initializer_for__preBakedThemeListLight__()
{
  wchar_t **v0; // rsi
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
  int v17; // edi
  const wchar_t **v18; // rbx
  int v19; // edi
  const wchar_t **v20; // rbx
  int v21; // edi
  const wchar_t **v22; // rbx
  int v23; // edi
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
  dword_180335A8C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v1);
LABEL_6:
  dword_180335AB0 = 1;
  dword_180335AD8 = 0;
  qword_180335AB8 = (__int64)L"LightTheme";
  qword_180335AC0 = (__int64)L"0,0,0";
  qword_180335AE8 = (__int64)L"243,243,243";
  qword_180335AC8 = (__int64)L"0,0,0";
  qword_180335B28 = (__int64)L"Light";
  qword_180335AD0 = (__int64)L"255,255,255";
  qword_180335B30 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Light";
  v3 = 0;
  qword_180335AE0 = (__int64)L"theme";
  qword_180335B38 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Light_Button";
  v4 = &off_18027C180;
  qword_180335AF0 = (__int64)&pszDefault;
  qword_180335AF8 = (__int64)&pszDefault;
  byte_180335B00 = 0;
  qword_180335B08 = (__int64)&pszDefault;
  qword_180335B10 = (__int64)&pszDefault;
  dword_180335B18 = 0;
  qword_180335B20 = (__int64)&pszDefault;
  while ( **v4 )
  {
    ++v3;
    v4 += 3;
    if ( (__int64)v4 >= (__int64)&byte_18027C1C8 )
      goto LABEL_11;
  }
  dword_180335B1C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v3);
LABEL_11:
  dword_180335B40 = 2;
  qword_180335B48 = (__int64)L"DarkTheme";
  qword_180335B50 = (__int64)L"255,255,255";
  qword_180335B78 = (__int64)L"28,28,28";
  qword_180335B58 = (__int64)L"255,255,255";
  qword_180335BC0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Dark";
  v5 = 0;
  qword_180335B60 = (__int64)L"255,255,255";
  qword_180335BC8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Dark_Button";
  v6 = &off_18027C180;
  dword_180335B68 = 87;
  qword_180335B70 = (__int64)L"theme";
  qword_180335B80 = (__int64)&pszDefault;
  qword_180335B88 = (__int64)&pszDefault;
  byte_180335B90 = 0;
  qword_180335B98 = (__int64)&pszDefault;
  qword_180335BA0 = (__int64)&pszDefault;
  dword_180335BA8 = 0;
  qword_180335BB0 = (__int64)&pszDefault;
  qword_180335BB8 = (__int64)L"Dark";
  while ( **v6 )
  {
    ++v5;
    v6 += 3;
    if ( (__int64)v6 >= (__int64)&byte_18027C1C8 )
      goto LABEL_16;
  }
  dword_180335BAC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v5);
LABEL_16:
  dword_180335BD0 = 3;
  qword_180335BD8 = (__int64)L"BlackWhiteTheme";
  v7 = 0;
  qword_180335BE0 = (__int64)L"0,0,0";
  qword_180335C00 = (__int64)L"monochrome";
  v8 = &off_18027C180;
  qword_180335BE8 = (__int64)L"0,0,0";
  qword_180335C50 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlackWhite";
  qword_180335C58 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlackWhite_Button";
  qword_180335BF0 = (__int64)L"255,255,255";
  dword_180335BF8 = 0;
  qword_180335C08 = (__int64)L"255,255,255";
  qword_180335C10 = (__int64)&pszDefault;
  qword_180335C18 = (__int64)&pszDefault;
  byte_180335C20 = 1;
  qword_180335C28 = (__int64)L"0,0,0";
  qword_180335C30 = (__int64)L"0,0,0";
  dword_180335C38 = 0;
  qword_180335C40 = (__int64)&pszDefault;
  qword_180335C48 = (__int64)&pszDefault;
  while ( **v8 )
  {
    ++v7;
    v8 += 3;
    if ( (__int64)v8 >= (__int64)&byte_18027C1C8 )
      goto LABEL_21;
  }
  dword_180335C3C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v7);
LABEL_21:
  dword_180335C60 = 4;
  qword_180335C68 = (__int64)L"ColorPopTheme";
  v9 = 0;
  qword_180335C80 = (__int64)L"255,255,255";
  qword_180335C70 = (__int64)L"systemaccent";
  v10 = &off_18027C180;
  qword_180335C78 = (__int64)L"systemaccent";
  qword_180335C98 = (__int64)L"243,243,243";
  qword_180335CE0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_ColorPop";
  qword_180335CE8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_ColorPop_Button";
  dword_180335C88 = 0;
  qword_180335C90 = (__int64)L"theme";
  qword_180335CA0 = (__int64)&pszDefault;
  qword_180335CA8 = (__int64)&pszDefault;
  byte_180335CB0 = 0;
  qword_180335CB8 = (__int64)&pszDefault;
  qword_180335CC0 = (__int64)&pszDefault;
  dword_180335CC8 = 0;
  qword_180335CD0 = (__int64)&pszDefault;
  qword_180335CD8 = (__int64)&pszDefault;
  while ( **v10 )
  {
    ++v9;
    v10 += 3;
    if ( (__int64)v10 >= (__int64)&byte_18027C1C8 )
      goto LABEL_26;
  }
  dword_180335CCC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v9);
LABEL_26:
  dword_180335CF0 = 5;
  qword_180335CF8 = (__int64)L"PoppyRedTheme";
  qword_180335D00 = (__int64)L"255,255,255";
  qword_180335D28 = (__int64)L"158,61,41";
  v11 = 0;
  qword_180335D08 = (__int64)L"255,255,255";
  qword_180335D50 = (__int64)L"195,56,28";
  v12 = &off_18027C180;
  qword_180335D10 = (__int64)L"255,255,255";
  qword_180335D70 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PoppyRed";
  qword_180335D78 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PoppyRed_Button";
  dword_180335D18 = 87;
  qword_180335D20 = (__int64)L"solid";
  qword_180335D30 = (__int64)&pszDefault;
  qword_180335D38 = (__int64)&pszDefault;
  byte_180335D40 = 0;
  qword_180335D48 = (__int64)&pszDefault;
  dword_180335D58 = 0;
  qword_180335D60 = (__int64)&pszDefault;
  qword_180335D68 = (__int64)L"Dark";
  while ( **v12 )
  {
    ++v11;
    v12 += 3;
    if ( (__int64)v12 >= (__int64)&byte_18027C1C8 )
      goto LABEL_31;
  }
  dword_180335D5C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v11);
LABEL_31:
  dword_180335D80 = 6;
  qword_180335D88 = (__int64)L"IceBlueTheme";
  v13 = 0;
  qword_180335D90 = (__int64)L"255,255,255";
  qword_180335DB8 = (__int64)L"116,130,139";
  v14 = &off_18027C180;
  qword_180335D98 = (__int64)L"255,255,255";
  qword_180335DE0 = (__int64)L"60,105,141";
  qword_180335E00 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IceBlue";
  qword_180335E08 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IceBlue_Button";
  qword_180335DA0 = (__int64)L"255,255,255";
  dword_180335DA8 = 87;
  qword_180335DB0 = (__int64)L"solid";
  qword_180335DC0 = (__int64)&pszDefault;
  qword_180335DC8 = (__int64)&pszDefault;
  byte_180335DD0 = 0;
  qword_180335DD8 = (__int64)&pszDefault;
  dword_180335DE8 = 0;
  qword_180335DF0 = (__int64)&pszDefault;
  qword_180335DF8 = (__int64)L"Dark";
  while ( **v14 )
  {
    ++v13;
    v14 += 3;
    if ( (__int64)v14 >= (__int64)&byte_18027C1C8 )
      goto LABEL_36;
  }
  dword_180335DEC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v13);
LABEL_36:
  dword_180335E10 = 7;
  qword_180335E18 = (__int64)L"PlatinumTheme";
  v15 = 0;
  qword_180335E20 = (__int64)L"255,255,255";
  qword_180335E48 = (__int64)L"101,103,104";
  v16 = &off_18027C180;
  qword_180335E28 = (__int64)L"255,255,255";
  qword_180335E70 = (__int64)L"93,96,98";
  qword_180335E90 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Platinum";
  qword_180335E98 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Platinum_Button";
  qword_180335E30 = (__int64)L"255,255,255";
  dword_180335E38 = 87;
  qword_180335E40 = (__int64)L"solid";
  qword_180335E50 = (__int64)&pszDefault;
  qword_180335E58 = (__int64)&pszDefault;
  byte_180335E60 = 0;
  qword_180335E68 = (__int64)&pszDefault;
  dword_180335E78 = 0;
  qword_180335E80 = (__int64)&pszDefault;
  qword_180335E88 = (__int64)L"Dark";
  while ( **v16 )
  {
    ++v15;
    v16 += 3;
    if ( (__int64)v16 >= (__int64)&byte_18027C1C8 )
      goto LABEL_41;
  }
  dword_180335E7C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v15);
LABEL_41:
  dword_180335EA0 = 8;
  qword_180335EA8 = (__int64)L"TangerineTidesTheme";
  v17 = 0;
  qword_180335EB0 = (__int64)L"0,0,0";
  qword_180335ED0 = (__int64)L"image";
  v18 = (const wchar_t **)&off_18027C180;
  qword_180335EB8 = (__int64)L"0,0,0";
  qword_180335ED8 = (__int64)L"243,243,243";
  qword_180335F00 = (__int64)L"187,59,33";
  qword_180335F10 = (__int64)L"TouchKeyboardThemeLight003.jpg";
  qword_180335F20 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_TangerineTides";
  qword_180335F28 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_TangerineTides_Button";
  qword_180335EC0 = (__int64)L"255,255,255";
  dword_180335EC8 = 60;
  qword_180335EE0 = (__int64)&pszDefault;
  qword_180335EE8 = (__int64)&pszDefault;
  byte_180335EF0 = 0;
  qword_180335EF8 = (__int64)&pszDefault;
  dword_180335F08 = 54;
  qword_180335F18 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v18) )
  {
    ++v17;
    v18 += 3;
    if ( (__int64)v18 >= (__int64)&byte_18027C1C8 )
      goto LABEL_46;
  }
  dword_180335F0C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v17);
LABEL_46:
  dword_180335F30 = 9;
  qword_180335F38 = (__int64)L"LilacRiverTheme";
  v19 = 0;
  dword_180335F58 = 60;
  qword_180335F40 = (__int64)L"0,0,0";
  v20 = (const wchar_t **)&off_18027C180;
  qword_180335F48 = (__int64)L"0,0,0";
  qword_180335F50 = (__int64)L"255,255,255";
  qword_180335F60 = (__int64)L"image";
  qword_180335F68 = (__int64)L"243,243,243";
  qword_180335F90 = (__int64)L"113,60,183";
  qword_180335FA0 = (__int64)L"TouchKeyboardThemeLight001.jpg";
  qword_180335FB0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_LilacRiver";
  qword_180335FB8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_LilacRiver_Button";
  qword_180335F70 = (__int64)&pszDefault;
  qword_180335F78 = (__int64)&pszDefault;
  byte_180335F80 = 0;
  qword_180335F88 = (__int64)&pszDefault;
  dword_180335F98 = 54;
  qword_180335FA8 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v20) )
  {
    ++v19;
    v20 += 3;
    if ( (__int64)v20 >= (__int64)&byte_18027C1C8 )
      goto LABEL_51;
  }
  dword_180335F9C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v19);
LABEL_51:
  dword_180335FC0 = 10;
  qword_180335FC8 = (__int64)L"SilkyDawnTheme";
  v21 = 0;
  dword_180335FE8 = 60;
  qword_180335FD0 = (__int64)L"0,0,0";
  v22 = (const wchar_t **)&off_18027C180;
  qword_180335FD8 = (__int64)L"0,0,0";
  qword_180335FE0 = (__int64)L"255,255,255";
  qword_180335FF0 = (__int64)L"image";
  qword_180335FF8 = (__int64)L"243,243,243";
  qword_180336020 = (__int64)L"164,73,24";
  qword_180336030 = (__int64)L"TouchKeyboardThemeLight002.jpg";
  qword_180336040 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_SilkyDawn";
  qword_180336048 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_SilkyDawn_Button";
  qword_180336000 = (__int64)&pszDefault;
  qword_180336008 = (__int64)&pszDefault;
  byte_180336010 = 0;
  qword_180336018 = (__int64)&pszDefault;
  dword_180336028 = 54;
  qword_180336038 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v22) )
  {
    ++v21;
    v22 += 3;
    if ( (__int64)v22 >= (__int64)&byte_18027C1C8 )
      goto LABEL_56;
  }
  dword_18033602C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v21);
LABEL_56:
  dword_180336050 = 11;
  qword_180336058 = (__int64)L"IndigoBreezeTheme";
  v23 = 0;
  dword_180336078 = 60;
  qword_180336060 = (__int64)L"0,0,0";
  v24 = (const wchar_t **)&off_18027C180;
  qword_180336068 = (__int64)L"0,0,0";
  qword_180336070 = (__int64)L"255,255,255";
  qword_180336080 = (__int64)L"image";
  qword_180336088 = (__int64)L"243,243,243";
  qword_1803360B0 = (__int64)L"19,124,132";
  qword_1803360C0 = (__int64)L"TouchKeyboardThemeLight000.jpg";
  qword_1803360D0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IndigoBreeze";
  qword_1803360D8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IndigoBreeze_Button";
  qword_180336090 = (__int64)&pszDefault;
  qword_180336098 = (__int64)&pszDefault;
  byte_1803360A0 = 0;
  qword_1803360A8 = (__int64)&pszDefault;
  dword_1803360B8 = 54;
  qword_1803360C8 = (__int64)&pszDefault;
  while ( wcscmp_0(L"fill", *v24) )
  {
    ++v23;
    v24 += 3;
    if ( (__int64)v24 >= (__int64)&byte_18027C1C8 )
      goto LABEL_61;
  }
  dword_1803360BC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v23);
LABEL_61:
  dword_1803360E0 = 12;
  qword_1803360E8 = (__int64)L"PinkBlueTheme";
  qword_1803360F0 = (__int64)L"0,0,0";
  qword_180336120 = (__int64)L"246,231,242";
  qword_1803360F8 = (__int64)L"0,0,0";
  qword_180336128 = (__int64)L"210,233,255";
  qword_180336100 = (__int64)L"255,255,255";
  qword_180336140 = (__int64)L"160,53,147";
  v25 = 0;
  dword_180336108 = 0;
  qword_180336160 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkBlue";
  v26 = &off_18027C180;
  qword_180336110 = (__int64)L"vertgradient";
  qword_180336168 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkBlue_Button";
  qword_180336118 = (__int64)&pszDefault;
  byte_180336130 = 0;
  qword_180336138 = (__int64)&pszDefault;
  dword_180336148 = 0;
  qword_180336150 = (__int64)&pszDefault;
  qword_180336158 = (__int64)&pszDefault;
  while ( **v26 )
  {
    ++v25;
    v26 += 3;
    if ( (__int64)v26 >= (__int64)&byte_18027C1C8 )
      goto LABEL_66;
  }
  dword_18033614C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v25);
LABEL_66:
  dword_180336170 = 13;
  qword_180336178 = (__int64)L"GreenPurpleTheme";
  v27 = 0;
  qword_180336180 = (__int64)L"0,0,0";
  qword_1803361B0 = (__int64)L"227,246,230";
  v28 = &off_18027C180;
  qword_180336188 = (__int64)L"0,0,0";
  qword_1803361B8 = (__int64)L"230,231,255";
  qword_1803361D0 = (__int64)L"20,139,61";
  qword_1803361F0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_GreenPurple";
  qword_1803361F8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_GreenPurple_Button";
  qword_180336190 = (__int64)L"255,255,255";
  dword_180336198 = 0;
  qword_1803361A0 = (__int64)L"vertgradient";
  qword_1803361A8 = (__int64)&pszDefault;
  byte_1803361C0 = 0;
  qword_1803361C8 = (__int64)&pszDefault;
  dword_1803361D8 = 0;
  qword_1803361E0 = (__int64)&pszDefault;
  qword_1803361E8 = (__int64)&pszDefault;
  while ( **v28 )
  {
    ++v27;
    v28 += 3;
    if ( (__int64)v28 >= (__int64)&byte_18027C1C8 )
      goto LABEL_71;
  }
  dword_1803361DC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v27);
LABEL_71:
  dword_180336200 = 14;
  qword_180336208 = (__int64)L"PinkOrangeTheme";
  qword_180336210 = (__int64)L"0,0,0";
  qword_180336240 = (__int64)L"244,159,203";
  v29 = 0;
  qword_180336218 = (__int64)L"0,0,0";
  qword_180336248 = (__int64)L"249,193,148";
  v30 = &off_18027C180;
  qword_180336220 = (__int64)L"255,255,255";
  qword_180336260 = (__int64)L"198,54,28";
  qword_180336280 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkOrange";
  qword_180336288 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkOrange_Button";
  dword_180336228 = 60;
  qword_180336230 = (__int64)L"vertgradient";
  qword_180336238 = (__int64)&pszDefault;
  byte_180336250 = 0;
  qword_180336258 = (__int64)&pszDefault;
  dword_180336268 = 0;
  qword_180336270 = (__int64)&pszDefault;
  qword_180336278 = (__int64)&pszDefault;
  while ( **v30 )
  {
    ++v29;
    v30 += 3;
    if ( (__int64)v30 >= (__int64)&byte_18027C1C8 )
      goto LABEL_76;
  }
  dword_18033626C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v29);
LABEL_76:
  dword_180336290 = 15;
  qword_180336298 = (__int64)L"BlueGreenTheme";
  v31 = 0;
  qword_1803362A0 = (__int64)L"0,0,0";
  qword_1803362D0 = (__int64)L"124,220,245";
  v32 = &off_18027C180;
  qword_1803362A8 = (__int64)L"0,0,0";
  qword_1803362D8 = (__int64)L"132,255,196";
  qword_1803362F0 = (__int64)L"19,124,132";
  qword_180336310 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlueGreen";
  qword_180336318 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlueGreen_Button";
  qword_1803362B0 = (__int64)L"255,255,255";
  dword_1803362B8 = 60;
  qword_1803362C0 = (__int64)L"vertgradient";
  qword_1803362C8 = (__int64)&pszDefault;
  byte_1803362E0 = 0;
  qword_1803362E8 = (__int64)&pszDefault;
  dword_1803362F8 = 0;
  qword_180336300 = (__int64)&pszDefault;
  qword_180336308 = (__int64)&pszDefault;
  while ( **v32 )
  {
    ++v31;
    v32 += 3;
    if ( (__int64)v32 >= (__int64)&byte_18027C1C8 )
      goto LABEL_81;
  }
  dword_1803362FC = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v31);
LABEL_81:
  dword_180336320 = 16;
  qword_180336328 = (__int64)L"CustomTheme";
  v33 = 0;
  qword_180336330 = (__int64)L"0,0,0";
  qword_180336350 = (__int64)L"custom";
  qword_180336358 = (__int64)L"243,243,243";
  qword_1803363A0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Custom";
  qword_1803363A8 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_CustomTheme_Button";
  qword_180336338 = (__int64)L"0,0,0";
  qword_180336340 = (__int64)L"255,255,255";
  dword_180336348 = 0;
  qword_180336360 = (__int64)&pszDefault;
  qword_180336368 = (__int64)&pszDefault;
  byte_180336370 = 0;
  qword_180336378 = (__int64)&pszDefault;
  qword_180336380 = (__int64)&pszDefault;
  dword_180336388 = 0;
  qword_180336390 = (__int64)&pszDefault;
  qword_180336398 = (__int64)&pszDefault;
  while ( **v0 )
  {
    ++v33;
    v0 += 3;
    if ( (__int64)v0 >= (__int64)&byte_18027C1C8 )
      return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__preBakedThemeListLight__);
  }
  dword_18033638C = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v33);
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__preBakedThemeListLight__);
}
