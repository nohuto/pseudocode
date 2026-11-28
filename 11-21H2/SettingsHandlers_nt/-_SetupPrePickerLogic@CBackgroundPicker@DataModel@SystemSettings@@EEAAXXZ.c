/*
 * XREFs of ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x180189D80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180184C8C (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1801DB370 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetupPrePickerLogic(
        SystemSettings::DataModel::CBackgroundPicker *this)
{
  unsigned __int16 **v1; // r8
  const unsigned __int16 *v2; // rcx
  int v3; // [rsp+48h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  if ( (int)SHRegGetBOOL(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Background",
              (const WCHAR *)L"UseLastPickerLocation",
              &v3) < 0
    || !v3 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
           (SystemSettings::DataModel *)L"BackgroundPage",
           (unsigned __int16 **)&pv,
           v1) >= 0 )
      ClearLastVisitedFolder(v2, (const unsigned __int16 *)pv);
    v3 = 1;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Background",
      (const WCHAR *)L"UseLastPickerLocation",
      4u,
      (BYTE *)&v3,
      4u);
    CoTaskMemFree(pv);
  }
}
