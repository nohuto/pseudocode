/*
 * XREFs of ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK@Z @ 0x18015C0DC
 * Callers:
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ @ 0x18015C330 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
        LPCWSTR lpValue,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4)
{
  char v4; // bl
  int v7; // r12d
  int v8; // eax
  signed int v9; // ebx
  __int64 v10; // rdx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v17; // [rsp+78h] [rbp+48h] BYREF

  v4 = (char)a2;
  if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         lpValue,
         (unsigned __int16 *)&v17,
         a4) < 0 )
  {
    if ( v4 )
    {
      v17 = a3;
      v13 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
              lpValue,
              4u,
              (BYTE *)&v17,
              4u);
      v9 = v13;
      if ( v13 > 0 )
        v9 = (unsigned __int16)v13 | 0x80070000;
      if ( v9 < 0 )
      {
        v10 = 536LL;
        goto LABEL_6;
      }
      v17 = a3;
      v14 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
              lpValue,
              4u,
              (BYTE *)&v17,
              4u);
      v9 = v14;
      if ( v14 > 0 )
        v9 = (unsigned __int16)v14 | 0x80070000;
      if ( v9 < 0 )
      {
        v10 = 537LL;
        goto LABEL_6;
      }
      v17 = a3;
      v15 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              lpValue,
              4u,
              (BYTE *)&v17,
              4u);
      v9 = v15;
      if ( v15 > 0 )
        v9 = (unsigned __int16)v15 | 0x80070000;
      if ( v9 < 0 )
      {
        v10 = 538LL;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = v17;
    v8 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           lpValue,
           4u,
           (BYTE *)&v17,
           4u);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v9 < 0 )
    {
      v10 = 531LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    v17 = v7;
    v12 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
            lpValue,
            4u,
            (BYTE *)&v17,
            4u);
    v9 = v12;
    if ( v12 > 0 )
      v9 = (unsigned __int16)v12 | 0x80070000;
    if ( v9 < 0 )
    {
      v10 = 532LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
