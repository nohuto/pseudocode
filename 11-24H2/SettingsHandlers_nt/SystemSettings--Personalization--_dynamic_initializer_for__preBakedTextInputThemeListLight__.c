/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__preBakedTextInputThemeListLight__ @ 0x18002CD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__preBakedTextInputThemeListLight__()
{
  wchar_t **v0; // r11
  int v1; // r8d
  wchar_t **i; // rdx
  int v3; // r8d
  wchar_t **v4; // rdx
  int v5; // r8d
  wchar_t **v6; // rdx
  int v7; // r8d
  wchar_t **v8; // rdx
  int v9; // r8d
  wchar_t **v10; // rdx
  int v11; // r8d
  wchar_t **v12; // rdx
  int v13; // r8d
  wchar_t **v14; // rdx
  int v15; // r10d
  wchar_t **v16; // r9
  __int64 v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // r10d
  wchar_t **v21; // r9
  __int64 v22; // rcx
  int v23; // edx
  int v24; // edx
  int v25; // r10d
  wchar_t **v26; // r9
  __int64 v27; // rcx
  int v28; // edx
  int v29; // edx
  int v30; // r10d
  wchar_t **v31; // r9
  __int64 v32; // rax
  int v33; // edx
  int v34; // edx
  int v35; // r8d
  wchar_t **v36; // rdx
  int v37; // r8d
  wchar_t **v38; // rdx
  int v39; // r8d
  wchar_t **v40; // rdx
  int v41; // r8d
  wchar_t **v42; // rdx
  int v43; // edx

  v0 = &off_1802DD640;
  v1 = 0;
  for ( i = &off_1802DD640; (__int64)i < (__int64)&off_1802DD688; i += 3 )
  {
    if ( !**i )
    {
      dword_1803FAA64 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v1);
      break;
    }
    ++v1;
  }
  byte_1803FAA89 = 0;
  dword_1803FAA90 = 1;
  qword_1803FAA98 = (__int64)L"DarkTheme";
  qword_1803FAAA0 = (__int64)L"255,255,255";
  qword_1803FAAC8 = (__int64)L"28,28,28";
  qword_1803FAAA8 = (__int64)L"255,255,255";
  qword_1803FAB08 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_Dark";
  qword_1803FAAB0 = (__int64)&LocaleName;
  qword_1803FAB10 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Dark_Button";
  v3 = 0;
  dword_1803FAAB8 = 87;
  v4 = &off_1802DD640;
  qword_1803FAAC0 = (__int64)L"theme";
  qword_1803FAAD0 = (__int64)&LocaleName;
  qword_1803FAAD8 = (__int64)&LocaleName;
  qword_1803FAAE0 = (__int64)&LocaleName;
  qword_1803FAAE8 = (__int64)&LocaleName;
  dword_1803FAAF0 = 0;
  qword_1803FAAF8 = (__int64)&LocaleName;
  qword_1803FAB00 = (__int64)L"Dark";
  byte_1803FAB18 = 0;
  byte_1803FAB1A = 0;
  while ( (__int64)v4 < (__int64)&off_1802DD688 )
  {
    if ( !**v4 )
    {
      dword_1803FAAF4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v3);
      break;
    }
    ++v3;
    v4 += 3;
  }
  byte_1803FAB19 = 0;
  qword_1803FAB28 = (__int64)L"ColorPopTheme";
  dword_1803FAB20 = 2;
  qword_1803FAB58 = (__int64)L"systemaccent";
  v5 = 0;
  qword_1803FAB30 = (__int64)L"0,0,0";
  qword_1803FAB98 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_ColorPop";
  v6 = &off_1802DD640;
  qword_1803FAB38 = (__int64)L"0,0,0";
  qword_1803FABA0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_ColorPop_Button";
  qword_1803FAB40 = (__int64)L"255,255,255";
  dword_1803FAB48 = 60;
  qword_1803FAB50 = (__int64)L"theme";
  qword_1803FAB60 = (__int64)&LocaleName;
  qword_1803FAB68 = (__int64)&LocaleName;
  qword_1803FAB70 = (__int64)&LocaleName;
  qword_1803FAB78 = (__int64)&LocaleName;
  dword_1803FAB80 = 0;
  qword_1803FAB88 = (__int64)&LocaleName;
  qword_1803FAB90 = (__int64)&LocaleName;
  byte_1803FABA8 = 0;
  byte_1803FABAA = 0;
  while ( (__int64)v6 < (__int64)&off_1802DD688 )
  {
    if ( !**v6 )
    {
      dword_1803FAB84 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v5);
      break;
    }
    ++v5;
    v6 += 3;
  }
  byte_1803FABA9 = 0;
  qword_1803FABB8 = (__int64)L"BlackWhiteTheme";
  v7 = 0;
  dword_1803FABB0 = 3;
  qword_1803FABE0 = (__int64)L"monochrome";
  v8 = &off_1802DD640;
  qword_1803FABC0 = (__int64)L"0,0,0";
  qword_1803FAC28 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_BlackWhite";
  qword_1803FAC30 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlackWhite_Button";
  qword_1803FABC8 = (__int64)L"0,0,0";
  qword_1803FABD0 = (__int64)L"255,255,255";
  dword_1803FABD8 = 0;
  qword_1803FABE8 = (__int64)L"255,255,255";
  qword_1803FABF0 = (__int64)&LocaleName;
  qword_1803FABF8 = (__int64)&LocaleName;
  qword_1803FAC00 = (__int64)L"0,0,0";
  qword_1803FAC08 = (__int64)L"0,0,0";
  dword_1803FAC10 = 0;
  qword_1803FAC18 = (__int64)&LocaleName;
  qword_1803FAC20 = (__int64)&LocaleName;
  byte_1803FAC38 = 1;
  byte_1803FAC3A = 0;
  while ( (__int64)v8 < (__int64)&off_1802DD688 )
  {
    if ( !**v8 )
    {
      dword_1803FAC14 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v7);
      break;
    }
    ++v7;
    v8 += 3;
  }
  byte_1803FAC39 = 0;
  qword_1803FAC48 = (__int64)L"PoppyRedTheme";
  dword_1803FAC40 = 4;
  qword_1803FAC78 = (__int64)L"158,61,41";
  v9 = 0;
  qword_1803FAC50 = (__int64)L"255,255,255";
  qword_1803FAC98 = (__int64)L"195,56,28";
  v10 = &off_1802DD640;
  qword_1803FAC58 = (__int64)L"255,255,255";
  qword_1803FACB8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_PoppyRed";
  qword_1803FACC0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PoppyRed_Button";
  qword_1803FAC60 = (__int64)L"255,255,255";
  dword_1803FAC68 = 87;
  qword_1803FAC70 = (__int64)L"blade";
  qword_1803FAC80 = (__int64)&LocaleName;
  qword_1803FAC88 = (__int64)&LocaleName;
  qword_1803FAC90 = (__int64)&LocaleName;
  dword_1803FACA0 = 0;
  qword_1803FACA8 = (__int64)&LocaleName;
  qword_1803FACB0 = (__int64)L"Dark";
  byte_1803FACC8 = 0;
  byte_1803FACCA = 0;
  while ( (__int64)v10 < (__int64)&off_1802DD688 )
  {
    if ( !**v10 )
    {
      dword_1803FACA4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v9);
      break;
    }
    ++v9;
    v10 += 3;
  }
  byte_1803FACC9 = 0;
  qword_1803FACD8 = (__int64)L"IceBlueTheme";
  v11 = 0;
  dword_1803FACD0 = 5;
  qword_1803FAD08 = (__int64)L"116,130,139";
  v12 = &off_1802DD640;
  qword_1803FACE0 = (__int64)L"255,255,255";
  qword_1803FAD28 = (__int64)L"60,105,141";
  qword_1803FAD48 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_IceBlue";
  qword_1803FAD50 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IceBlue_Button";
  qword_1803FACE8 = (__int64)L"255,255,255";
  qword_1803FACF0 = (__int64)L"255,255,255";
  dword_1803FACF8 = 87;
  qword_1803FAD00 = (__int64)L"blade";
  qword_1803FAD10 = (__int64)&LocaleName;
  qword_1803FAD18 = (__int64)&LocaleName;
  qword_1803FAD20 = (__int64)&LocaleName;
  dword_1803FAD30 = 0;
  qword_1803FAD38 = (__int64)&LocaleName;
  qword_1803FAD40 = (__int64)L"Dark";
  byte_1803FAD58 = 0;
  byte_1803FAD5A = 0;
  while ( (__int64)v12 < (__int64)&off_1802DD688 )
  {
    if ( !**v12 )
    {
      dword_1803FAD34 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v11);
      break;
    }
    ++v11;
    v12 += 3;
  }
  byte_1803FAD59 = 0;
  qword_1803FAD68 = (__int64)L"PlatinumTheme";
  v13 = 0;
  dword_1803FAD60 = 6;
  qword_1803FAD98 = (__int64)L"101,103,104";
  v14 = &off_1802DD640;
  qword_1803FAD70 = (__int64)L"255,255,255";
  qword_1803FADB8 = (__int64)L"93,96,98";
  qword_1803FADD8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_Platinum";
  qword_1803FADE0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_Platinum_Button";
  qword_1803FAD78 = (__int64)L"255,255,255";
  qword_1803FAD80 = (__int64)L"255,255,255";
  dword_1803FAD88 = 87;
  qword_1803FAD90 = (__int64)L"blade";
  qword_1803FADA0 = (__int64)&LocaleName;
  qword_1803FADA8 = (__int64)&LocaleName;
  qword_1803FADB0 = (__int64)&LocaleName;
  dword_1803FADC0 = 0;
  qword_1803FADC8 = (__int64)&LocaleName;
  qword_1803FADD0 = (__int64)L"Dark";
  byte_1803FADE8 = 0;
  byte_1803FADEA = 0;
  while ( (__int64)v14 < (__int64)&off_1802DD688 )
  {
    if ( !**v14 )
    {
      dword_1803FADC4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v13);
      break;
    }
    ++v13;
    v14 += 3;
  }
  byte_1803FADE9 = 0;
  qword_1803FADF8 = (__int64)L"TangerineTidesTheme";
  dword_1803FADF0 = 7;
  qword_1803FAE48 = (__int64)L"187,59,33";
  qword_1803FAE00 = (__int64)L"0,0,0";
  qword_1803FAE58 = (__int64)L"TouchKeyboardThemeLight003.jpg";
  v15 = 0;
  qword_1803FAE08 = (__int64)L"0,0,0";
  qword_1803FAE68 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_TangerineTides";
  v16 = &off_1802DD640;
  qword_1803FAE10 = (__int64)L"255,255,255";
  qword_1803FAE70 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_TangerineTides_Button";
  dword_1803FAE18 = 60;
  qword_1803FAE20 = (__int64)L"image";
  qword_1803FAE28 = (__int64)&LocaleName;
  qword_1803FAE30 = (__int64)&LocaleName;
  qword_1803FAE38 = (__int64)&LocaleName;
  qword_1803FAE40 = (__int64)&LocaleName;
  dword_1803FAE50 = 54;
  qword_1803FAE60 = (__int64)&LocaleName;
  byte_1803FAE78 = 0;
  byte_1803FAE7A = 0;
  while ( (__int64)v16 < (__int64)&off_1802DD688 )
  {
    v17 = 0LL;
    do
    {
      v18 = aFill[v17++];
      v19 = v18 - (*v16)[v17 - 1];
    }
    while ( !v19 && v17 != 5 );
    if ( !v19 )
    {
      dword_1803FAE54 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v15);
      break;
    }
    ++v15;
    v16 += 3;
  }
  byte_1803FAE79 = 0;
  qword_1803FAE88 = (__int64)L"LilacRiverTheme";
  v20 = 0;
  dword_1803FAE80 = 8;
  qword_1803FAED8 = (__int64)L"113,60,183";
  v21 = &off_1802DD640;
  qword_1803FAE90 = (__int64)L"0,0,0";
  qword_1803FAEE8 = (__int64)L"TouchKeyboardThemeLight001.jpg";
  qword_1803FAEF8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_LilacRiver";
  qword_1803FAF00 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_LilacRiver_Button";
  qword_1803FAE98 = (__int64)L"0,0,0";
  qword_1803FAEA0 = (__int64)L"255,255,255";
  dword_1803FAEA8 = 60;
  qword_1803FAEB0 = (__int64)L"image";
  qword_1803FAEB8 = (__int64)&LocaleName;
  qword_1803FAEC0 = (__int64)&LocaleName;
  qword_1803FAEC8 = (__int64)&LocaleName;
  qword_1803FAED0 = (__int64)&LocaleName;
  dword_1803FAEE0 = 54;
  qword_1803FAEF0 = (__int64)&LocaleName;
  byte_1803FAF08 = 0;
  byte_1803FAF0A = 0;
  while ( (__int64)v21 < (__int64)&off_1802DD688 )
  {
    v22 = 0LL;
    do
    {
      v23 = aFill[v22++];
      v24 = v23 - (*v21)[v22 - 1];
    }
    while ( !v24 && v22 != 5 );
    if ( !v24 )
    {
      dword_1803FAEE4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v20);
      break;
    }
    ++v20;
    v21 += 3;
  }
  byte_1803FAF09 = 0;
  qword_1803FAF18 = (__int64)L"SilkyDawnTheme";
  v25 = 0;
  dword_1803FAF10 = 9;
  qword_1803FAF68 = (__int64)L"164,73,24";
  v26 = &off_1802DD640;
  qword_1803FAF20 = (__int64)L"0,0,0";
  qword_1803FAF78 = (__int64)L"TouchKeyboardThemeLight002.jpg";
  qword_1803FAF88 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_SilkyDawn";
  qword_1803FAF90 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_SilkyDawn_Button";
  qword_1803FAF28 = (__int64)L"0,0,0";
  qword_1803FAF30 = (__int64)L"255,255,255";
  dword_1803FAF38 = 60;
  qword_1803FAF40 = (__int64)L"image";
  qword_1803FAF48 = (__int64)&LocaleName;
  qword_1803FAF50 = (__int64)&LocaleName;
  qword_1803FAF58 = (__int64)&LocaleName;
  qword_1803FAF60 = (__int64)&LocaleName;
  dword_1803FAF70 = 54;
  qword_1803FAF80 = (__int64)&LocaleName;
  byte_1803FAF98 = 0;
  byte_1803FAF9A = 0;
  while ( (__int64)v26 < (__int64)&off_1802DD688 )
  {
    v27 = 0LL;
    do
    {
      v28 = aFill[v27++];
      v29 = v28 - (*v26)[v27 - 1];
    }
    while ( !v29 && v27 != 5 );
    if ( !v29 )
    {
      dword_1803FAF74 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v25);
      break;
    }
    ++v25;
    v26 += 3;
  }
  qword_1803FAFD0 = (__int64)L"image";
  qword_1803FAFA8 = (__int64)L"IndigoBreezeTheme";
  byte_1803FAF99 = 0;
  qword_1803FB008 = (__int64)L"TouchKeyboardThemeLight000.jpg";
  v30 = 0;
  dword_1803FAFA0 = 10;
  qword_1803FB018 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_IndigoBreeze";
  v31 = &off_1802DD640;
  qword_1803FAFB0 = (__int64)L"0,0,0";
  qword_1803FB020 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_IndigoBreeze_Button";
  qword_1803FAFB8 = (__int64)L"0,0,0";
  qword_1803FAFC0 = (__int64)L"255,255,255";
  dword_1803FAFC8 = 60;
  qword_1803FAFD8 = (__int64)&LocaleName;
  qword_1803FAFE0 = (__int64)&LocaleName;
  qword_1803FAFE8 = (__int64)&LocaleName;
  qword_1803FAFF0 = (__int64)&LocaleName;
  qword_1803FAFF8 = (__int64)L"19,124,132";
  dword_1803FB000 = 54;
  qword_1803FB010 = (__int64)&LocaleName;
  byte_1803FB028 = 0;
  byte_1803FB02A = 0;
  while ( (__int64)v31 < (__int64)&off_1802DD688 )
  {
    v32 = 0LL;
    do
    {
      v33 = aFill[v32++];
      v34 = v33 - (*v31)[v32 - 1];
    }
    while ( !v34 && v32 != 5 );
    if ( !v34 )
    {
      dword_1803FB004 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v30);
      break;
    }
    ++v30;
    v31 += 3;
  }
  byte_1803FB029 = 0;
  qword_1803FB038 = (__int64)L"PinkBlueTheme";
  dword_1803FB030 = 11;
  qword_1803FB070 = (__int64)L"246,231,242";
  v35 = 0;
  qword_1803FB040 = (__int64)L"0,0,0";
  qword_1803FB078 = (__int64)L"210,233,255";
  v36 = &off_1802DD640;
  qword_1803FB048 = (__int64)L"0,0,0";
  qword_1803FB088 = (__int64)L"160,53,147";
  qword_1803FB0A8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_PinkBlue";
  qword_1803FB0B0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkBlue_Button";
  qword_1803FB050 = (__int64)L"255,255,255";
  dword_1803FB058 = 0;
  qword_1803FB060 = (__int64)L"vertgradient";
  qword_1803FB068 = (__int64)&LocaleName;
  qword_1803FB080 = (__int64)&LocaleName;
  dword_1803FB090 = 0;
  qword_1803FB098 = (__int64)&LocaleName;
  qword_1803FB0A0 = (__int64)&LocaleName;
  byte_1803FB0B8 = 0;
  byte_1803FB0BA = 0;
  while ( (__int64)v36 < (__int64)&off_1802DD688 )
  {
    if ( !**v36 )
    {
      dword_1803FB094 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v35);
      break;
    }
    ++v35;
    v36 += 3;
  }
  byte_1803FB0B9 = 0;
  qword_1803FB0C8 = (__int64)L"GreenPurpleTheme";
  v37 = 0;
  dword_1803FB0C0 = 12;
  qword_1803FB100 = (__int64)L"227,246,230";
  v38 = &off_1802DD640;
  qword_1803FB0D0 = (__int64)L"0,0,0";
  qword_1803FB108 = (__int64)L"230,231,255";
  qword_1803FB118 = (__int64)L"20,139,61";
  qword_1803FB138 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_GreenPurple";
  qword_1803FB140 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_GreenPurple_Button";
  qword_1803FB0D8 = (__int64)L"0,0,0";
  qword_1803FB0E0 = (__int64)L"255,255,255";
  dword_1803FB0E8 = 0;
  qword_1803FB0F0 = (__int64)L"vertgradient";
  qword_1803FB0F8 = (__int64)&LocaleName;
  qword_1803FB110 = (__int64)&LocaleName;
  dword_1803FB120 = 0;
  qword_1803FB128 = (__int64)&LocaleName;
  qword_1803FB130 = (__int64)&LocaleName;
  byte_1803FB148 = 0;
  byte_1803FB14A = 0;
  while ( (__int64)v38 < (__int64)&off_1802DD688 )
  {
    if ( !**v38 )
    {
      dword_1803FB124 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v37);
      break;
    }
    ++v37;
    v38 += 3;
  }
  byte_1803FB149 = 0;
  qword_1803FB158 = (__int64)L"PinkOrangeTheme";
  v39 = 0;
  dword_1803FB150 = 13;
  qword_1803FB190 = (__int64)L"244,159,203";
  v40 = &off_1802DD640;
  qword_1803FB160 = (__int64)L"0,0,0";
  qword_1803FB198 = (__int64)L"249,193,148";
  qword_1803FB1A8 = (__int64)L"198,54,28";
  qword_1803FB1C8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_PinkOrange";
  qword_1803FB1D0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_PinkOrange_Button";
  qword_1803FB168 = (__int64)L"0,0,0";
  qword_1803FB170 = (__int64)L"255,255,255";
  dword_1803FB178 = 60;
  qword_1803FB180 = (__int64)L"vertgradient";
  qword_1803FB188 = (__int64)&LocaleName;
  qword_1803FB1A0 = (__int64)&LocaleName;
  dword_1803FB1B0 = 0;
  qword_1803FB1B8 = (__int64)&LocaleName;
  qword_1803FB1C0 = (__int64)&LocaleName;
  byte_1803FB1D8 = 0;
  byte_1803FB1DA = 0;
  while ( (__int64)v40 < (__int64)&off_1802DD688 )
  {
    if ( !**v40 )
    {
      dword_1803FB1B4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v39);
      break;
    }
    ++v39;
    v40 += 3;
  }
  byte_1803FB1D9 = 0;
  qword_1803FB1E8 = (__int64)L"BlueGreenTheme";
  v41 = 0;
  dword_1803FB1E0 = 14;
  qword_1803FB220 = (__int64)L"124,220,245";
  v42 = &off_1802DD640;
  qword_1803FB1F0 = (__int64)L"0,0,0";
  qword_1803FB228 = (__int64)L"132,255,196";
  qword_1803FB258 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_BlueGreen";
  qword_1803FB260 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_BlueGreen_Button";
  qword_1803FB1F8 = (__int64)L"0,0,0";
  qword_1803FB200 = (__int64)L"255,255,255";
  dword_1803FB208 = 60;
  qword_1803FB210 = (__int64)L"vertgradient";
  qword_1803FB218 = (__int64)&LocaleName;
  qword_1803FB230 = (__int64)&LocaleName;
  qword_1803FB238 = (__int64)L"19,124,132";
  dword_1803FB240 = 0;
  qword_1803FB248 = (__int64)&LocaleName;
  qword_1803FB250 = (__int64)&LocaleName;
  byte_1803FB268 = 0;
  byte_1803FB26A = 0;
  while ( (__int64)v42 < (__int64)&off_1802DD688 )
  {
    if ( !**v42 )
    {
      dword_1803FB244 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v41);
      break;
    }
    ++v41;
    v42 += 3;
  }
  byte_1803FB269 = 0;
  qword_1803FB278 = (__int64)L"CustomTheme";
  v43 = 0;
  dword_1803FB270 = 15;
  qword_1803FB2A0 = (__int64)L"custom";
  qword_1803FB2A8 = (__int64)L"243,243,243";
  qword_1803FB2E8 = (__int64)L"SystemSettings_Personalize_TextInput_ThemeList_Custom";
  qword_1803FB2F0 = (__int64)L"SystemSettings_Personalize_TouchKeyboard_ThemeList_CustomTheme_Button";
  qword_1803FB280 = (__int64)L"0,0,0";
  qword_1803FB288 = (__int64)L"0,0,0";
  qword_1803FB290 = (__int64)L"255,255,255";
  dword_1803FB298 = 0;
  qword_1803FB2B0 = (__int64)&LocaleName;
  qword_1803FB2B8 = (__int64)&LocaleName;
  qword_1803FB2C0 = (__int64)&LocaleName;
  qword_1803FB2C8 = (__int64)&LocaleName;
  dword_1803FB2D0 = 0;
  qword_1803FB2D8 = (__int64)&LocaleName;
  qword_1803FB2E0 = (__int64)&LocaleName;
  byte_1803FB2F8 = 0;
  byte_1803FB2FA = 0;
  while ( (__int64)v0 < (__int64)&off_1802DD688 )
  {
    if ( !**v0 )
    {
      dword_1803FB2D4 = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames + 6 * v43);
      break;
    }
    ++v43;
    v0 += 3;
  }
  byte_1803FB2F9 = 1;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__preBakedTextInputThemeListLight__);
}
