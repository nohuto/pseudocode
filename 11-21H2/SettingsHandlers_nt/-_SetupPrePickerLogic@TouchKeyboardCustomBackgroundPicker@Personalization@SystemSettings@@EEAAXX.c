/*
 * XREFs of ?_SetupPrePickerLogic@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAXXZ @ 0x18013D270
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z @ 0x1801384B4 (-GetCurrentProcessDefaultSettingsIdentifier@TouchKeyboardCustomBackgroundPicker@Personalization@.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1801DB370 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::_SetupPrePickerLogic(
        SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *this)
{
  const unsigned __int16 *v1; // rdx
  SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *v2; // rcx
  const unsigned __int16 *v3; // rcx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              (const WCHAR *)L"UseLastPickerLocation",
              &v4) < 0
    || !v4 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::GetCurrentProcessDefaultSettingsIdentifier(
           v2,
           v1,
           (unsigned __int16 **)&pv) >= 0 )
      ClearLastVisitedFolder(v3, (const unsigned __int16 *)pv);
    v4 = 1;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
      (const WCHAR *)L"UseLastPickerLocation",
      4u,
      (BYTE *)&v4,
      4u);
    CoTaskMemFree(pv);
  }
}
