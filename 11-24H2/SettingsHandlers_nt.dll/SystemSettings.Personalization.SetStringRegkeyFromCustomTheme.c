/*
 * XREFs of ?SetStringRegkeyFromCustomTheme@Personalization@SystemSettings@@YAJPEBG_N0@Z
 * Callers:
 *     ?SetLightAndDarkRegKeyFromCustomTheme@Personalization@SystemSettings@@YAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::SetStringRegkeyFromCustomTheme(
        const WCHAR *this,
        const unsigned __int16 *a2,
        const BYTE *a3,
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
    {
      v8 = 1;
    }
  }
  if ( v8 )
  {
    if ( v5 )
    {
      v9 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeLight", this, a3);
      if ( v9 < 0 )
      {
        v10 = 590LL;
        goto LABEL_7;
      }
      v9 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark", this, a3);
      if ( v9 < 0 )
      {
        v10 = 591LL;
        goto LABEL_7;
      }
      v12 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme", this, a3);
      if ( v12 < 0 )
      {
        v13 = 592LL;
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
           (const BYTE *)pvData);
    if ( v9 < 0 )
    {
      v10 = 585LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    v12 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\SelectedThemeDark",
            this,
            (const BYTE *)pvData);
    if ( v12 < 0 )
    {
      v13 = 586LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
        (const char *)(unsigned int)v12);
      return (unsigned int)v12;
    }
  }
  return 0LL;
}
