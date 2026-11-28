/*
 * XREFs of ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z @ 0x18015C4B8
 * Callers:
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x18015C330 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
        const WCHAR *this,
        const unsigned __int16 *a2,
        BYTE *a3,
        const unsigned __int16 *a4)
{
  char v5; // bl
  LSTATUS ValueW; // eax
  bool v8; // sf
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  int v11; // ebx
  int v12; // esi
  __int64 v13; // rdx
  __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-258h] BYREF
  int pvData[132]; // [rsp+50h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  pcbData[0] = 520;
  v5 = (char)a2;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
             this,
             2u,
             0LL,
             pvData,
             pcbData);
  v8 = ValueW < 0;
  if ( ValueW )
  {
    LOWORD(pvData[0]) = 0;
    if ( ValueW > 0 )
      v8 = 1;
  }
  if ( !v8 )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)pvData + v10) );
    LOWORD(v11) = 534;
    if ( v10 >= 0x7FFFFFFF )
    {
      LOWORD(v12) = 534;
    }
    else
    {
      v12 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              this,
              1u,
              (BYTE *)pvData,
              2 * (int)v10 + 2);
      if ( v12 <= 0 )
      {
LABEL_12:
        if ( v12 < 0 )
        {
          v13 = 513LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationd"
                     "ataaccesshelper.cpp",
            (const char *)(unsigned int)v12);
          return (unsigned int)v12;
        }
        do
          ++v9;
        while ( *((_WORD *)pvData + v9) );
        if ( v9 >= 0x7FFFFFFF
          || (v11 = _RegSetKeyValue(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
                      this,
                      1u,
                      (BYTE *)pvData,
                      2 * (int)v9 + 2),
              v11 > 0) )
        {
          v11 = (unsigned __int16)v11 | 0x80070000;
        }
        if ( v11 < 0 )
        {
          v15 = 514LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationd"
                     "ataaccesshelper.cpp",
            (const char *)(unsigned int)v11);
          return (unsigned int)v11;
        }
        return 0LL;
      }
    }
    v12 = (unsigned __int16)v12 | 0x80070000;
    goto LABEL_12;
  }
  if ( !v5 )
    return 0LL;
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( *(_WORD *)&a3[2 * v17] );
  LOWORD(v11) = 534;
  if ( v17 >= 0x7FFFFFFF )
  {
    LOWORD(v12) = 534;
    goto LABEL_29;
  }
  v12 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
          this,
          1u,
          a3,
          2 * (int)v17 + 2);
  if ( v12 > 0 )
LABEL_29:
    v12 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 < 0 )
  {
    v13 = 518LL;
    goto LABEL_14;
  }
  v18 = -1LL;
  do
    ++v18;
  while ( *(_WORD *)&a3[2 * v18] );
  if ( v18 >= 0x7FFFFFFF )
  {
    LOWORD(v12) = 534;
    goto LABEL_38;
  }
  v12 = _RegSetKeyValue(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
          this,
          1u,
          a3,
          2 * (int)v18 + 2);
  if ( v12 > 0 )
LABEL_38:
    v12 = (unsigned __int16)v12 | 0x80070000;
  if ( v12 < 0 )
  {
    v13 = 519LL;
    goto LABEL_14;
  }
  do
    ++v16;
  while ( *(_WORD *)&a3[2 * v16] );
  if ( v16 >= 0x7FFFFFFF
    || (v11 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                this,
                1u,
                a3,
                2 * (int)v16 + 2),
        v11 > 0) )
  {
    v11 = (unsigned __int16)v11 | 0x80070000;
  }
  if ( v11 < 0 )
  {
    v15 = 520LL;
    goto LABEL_21;
  }
  return 0LL;
}
