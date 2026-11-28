/*
 * XREFs of ?SetCustomThemeToRegKey@Personalization@SystemSettings@@YAJAEBV?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@@Z @ 0x18015BC58
 * Callers:
 *     ?Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013B170 (-Invoke@TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ @ 0x18015B938 (-ResetTouchKeyboardLightAndDarkThemeRegKeys@Personalization@SystemSettings@@YAXXZ.c)
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x18015C330 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetCustomThemeToRegKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  int v7; // edi
  BYTE *v8; // rcx
  unsigned __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  BYTE *v13; // rcx
  unsigned __int64 v14; // rax
  BYTE *v15; // rcx
  unsigned __int64 v16; // rax
  BYTE *v17; // rcx
  unsigned __int64 v18; // rax
  int v19; // eax
  BYTE *v20; // rcx
  unsigned __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  BYTE *v25; // rdx
  BYTE *v26; // r8
  SystemSettings::Personalization *v27; // rcx
  SystemSettings::Personalization *v28; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v30; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = -1LL;
  LOWORD(v7) = 534;
  if ( !*(_BYTE *)(*a1 + 152) )
    goto LABEL_13;
  v8 = *(BYTE **)(v4 + 24);
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)&v8[2 * v9] );
  if ( v9 >= 0x7FFFFFFF )
  {
    LOWORD(v10) = 534;
  }
  else
  {
    v10 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyLabelColor",
            1u,
            v8,
            2 * (int)v9 + 2);
    if ( v10 <= 0 )
      goto LABEL_9;
  }
  v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_9:
  if ( v10 < 0 )
  {
    v11 = 435LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v4 = *a1;
LABEL_13:
  if ( !*(_BYTE *)(v4 + 153) )
    goto LABEL_24;
  v13 = *(BYTE **)(v4 + 32);
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)&v13[2 * v14] );
  if ( v14 >= 0x7FFFFFFF )
  {
    LOWORD(v10) = 534;
  }
  else
  {
    v10 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"SuggestionTextColor",
            1u,
            v13,
            2 * (int)v14 + 2);
    if ( v10 <= 0 )
      goto LABEL_21;
  }
  v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_21:
  if ( v10 < 0 )
  {
    v11 = 440LL;
    goto LABEL_11;
  }
  v4 = *a1;
LABEL_24:
  if ( !*(_BYTE *)(v4 + 154) )
    goto LABEL_35;
  v15 = *(BYTE **)(v4 + 40);
  v16 = -1LL;
  do
    ++v16;
  while ( *(_WORD *)&v15[2 * v16] );
  if ( v16 >= 0x7FFFFFFF )
  {
    LOWORD(v10) = 534;
  }
  else
  {
    v10 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyColor",
            1u,
            v15,
            2 * (int)v16 + 2);
    if ( v10 <= 0 )
      goto LABEL_32;
  }
  v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_32:
  if ( v10 < 0 )
  {
    v11 = 445LL;
    goto LABEL_11;
  }
  v4 = *a1;
LABEL_35:
  if ( !*(_BYTE *)(v4 + 157) )
    goto LABEL_46;
  v17 = *(BYTE **)(v4 + 64);
  v18 = -1LL;
  do
    ++v18;
  while ( *(_WORD *)&v17[2 * v18] );
  if ( v18 >= 0x7FFFFFFF )
  {
    LOWORD(v10) = 534;
  }
  else
  {
    v10 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyboardBackgroundSolidColor",
            1u,
            v17,
            2 * (int)v18 + 2);
    if ( v10 <= 0 )
      goto LABEL_43;
  }
  v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_43:
  if ( v10 < 0 )
  {
    v11 = 450LL;
    goto LABEL_11;
  }
  v4 = *a1;
LABEL_46:
  if ( *(_BYTE *)(v4 + 155) )
  {
    v30 = *(_DWORD *)(v4 + 48);
    v19 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyTransparency",
            4u,
            (BYTE *)&v30,
            4u);
    v10 = v19;
    if ( v19 > 0 )
      v10 = (unsigned __int16)v19 | 0x80070000;
    if ( v10 < 0 )
    {
      v11 = 455LL;
      goto LABEL_11;
    }
    v4 = *a1;
  }
  if ( *(_BYTE *)(v4 + 156) )
  {
    v20 = *(BYTE **)(v4 + 56);
    v21 = -1LL;
    do
      ++v21;
    while ( *(_WORD *)&v20[2 * v21] );
    if ( v21 >= 0x7FFFFFFF )
    {
      LOWORD(v10) = 534;
    }
    else
    {
      v10 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              L"KeyboardBackgroundType",
              1u,
              v20,
              2 * (int)v21 + 2);
      if ( v10 <= 0 )
        goto LABEL_60;
    }
    v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_60:
    if ( v10 < 0 )
    {
      v11 = 460LL;
      goto LABEL_11;
    }
    v4 = *a1;
  }
  if ( *(_BYTE *)(v4 + 158) )
  {
    v30 = *(_DWORD *)(v4 + 112);
    v22 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
            L"KeyboardBackgroundImageOpacity",
            4u,
            (BYTE *)&v30,
            4u);
    v10 = v22;
    if ( v22 > 0 )
      v10 = (unsigned __int16)v22 | 0x80070000;
    if ( v10 < 0 )
    {
      v11 = 465LL;
      goto LABEL_11;
    }
    v4 = *a1;
  }
  if ( *(_BYTE *)(v4 + 159) )
  {
    v23 = 3LL * *(int *)(v4 + 116);
    v24 = -1LL;
    v25 = (BYTE *)(&off_18027C180)[v23];
    do
      ++v24;
    while ( *(_WORD *)&v25[2 * v24] );
    if ( v24 >= 0x7FFFFFFF )
    {
      LOWORD(v10) = 534;
    }
    else
    {
      v10 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              L"KeyboardBackgroundImageStretchType",
              1u,
              v25,
              2 * (int)v24 + 2);
      if ( v10 <= 0 )
        goto LABEL_77;
    }
    v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_77:
    if ( v10 < 0 )
    {
      v11 = 471LL;
      goto LABEL_11;
    }
    v4 = *a1;
  }
  if ( !*(_BYTE *)(v4 + 160) )
    goto LABEL_88;
  v26 = *(BYTE **)(v4 + 120);
  do
    ++v5;
  while ( *(_WORD *)&v26[2 * v5] );
  if ( v5 >= 0x7FFFFFFF
    || (v7 = _RegSetKeyValue(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
               L"KeyboardBackgroundImagePath",
               1u,
               v26,
               2 * (int)v5 + 2),
        v7 > 0) )
  {
    v7 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  else
  {
LABEL_88:
    v30 = 0;
    SystemSettings::Personalization::GetRegistryKeyDWORDValue(
      L"Software\\Microsoft\\TabletTip\\1.7",
      L"SelectedThemeIndex",
      (unsigned __int16 *)&v30,
      a4);
    if ( v30 == SystemSettings::Personalization::c_customThemeIndex )
    {
      SystemSettings::Personalization::ResetTouchKeyboardLightAndDarkThemeRegKeys(v27);
      SystemSettings::Personalization::SetLightAndDarkRegKeyFromCustomTheme(v28);
    }
    return 0LL;
  }
}
