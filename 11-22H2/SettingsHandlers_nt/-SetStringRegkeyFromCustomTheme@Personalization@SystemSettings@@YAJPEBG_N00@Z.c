/*
 * XREFs of ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N00@Z @ 0x18018EC2C
 * Callers:
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z @ 0x18018EA80 (-SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18010F31C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
        const WCHAR *this,
        const unsigned __int16 *a2,
        BYTE *a3,
        const unsigned __int16 *a4)
{
  char v5; // di
  LSTATUS ValueW; // eax
  bool v8; // sf
  int v9; // edi
  __int64 v10; // rdx
  int v12; // ebx
  __int64 v13; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-248h] BYREF
  unsigned __int16 pvData[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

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
    pvData[0] = 0;
    if ( ValueW > 0 )
      v8 = 1;
  }
  if ( v8 )
  {
    if ( v5 )
    {
      v9 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", this, a3);
      if ( v9 < 0 )
      {
        v10 = 843LL;
        goto LABEL_7;
      }
      v9 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", this, a3);
      if ( v9 < 0 )
      {
        v10 = 844LL;
        goto LABEL_7;
      }
      v12 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", this, a3);
      if ( v12 < 0 )
      {
        v13 = 851LL;
        goto LABEL_10;
      }
    }
  }
  else
  {
    v9 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight",
           this,
           (BYTE *)pvData);
    if ( v9 < 0 )
    {
      v10 = 838LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
            this,
            (BYTE *)pvData);
    if ( v12 < 0 )
    {
      v13 = 839LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v12);
      return (unsigned int)v12;
    }
  }
  return 0LL;
}
