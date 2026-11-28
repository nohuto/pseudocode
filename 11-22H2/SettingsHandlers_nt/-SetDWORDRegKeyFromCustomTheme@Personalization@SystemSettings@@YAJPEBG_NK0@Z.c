/*
 * XREFs of ?SetDWORDRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_NK0@Z @ 0x18018E8D0
 * Callers:
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18018EA80 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18018DB48 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetDWORDRegKeyFromCustomTheme(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4)
{
  char v4; // bl
  signed int v7; // esi
  __int64 v8; // rdx
  signed int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int *v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = a4;
  v4 = (char)a2;
  if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
         L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
         (const WCHAR *)this,
         (unsigned __int16 *)&v13,
         a4) < 0 )
  {
    if ( v4 )
    {
      v7 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
             (const unsigned __int16 *)this,
             a3);
      if ( v7 < 0 )
      {
        v8 = 877LL;
        goto LABEL_4;
      }
      v7 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
             (const unsigned __int16 *)this,
             a3);
      if ( v7 < 0 )
      {
        v8 = 878LL;
        goto LABEL_4;
      }
      v10 = SHRegSetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              (const unsigned __int16 *)this,
              a3);
      if ( v10 < 0 )
      {
        v11 = 885LL;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v7 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           (const unsigned __int16 *)this,
           (int)v13);
    if ( v7 < 0 )
    {
      v8 = 872LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    v10 = SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
            (const unsigned __int16 *)this,
            (int)v13);
    if ( v10 < 0 )
    {
      v11 = 873LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
  }
  return 0LL;
}
