/*
 * XREFs of ?_SetupPrePickerLogic@CBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundPicker::_SetupPrePickerLogic(
        SystemSettings::DataModel::CBackgroundPicker *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int16 **v4; // r8
  const unsigned __int16 *v5; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(pv) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Background",
              L"UseLastPickerLocation",
              a4,
              (int *)&pv) < 0
    || !(_DWORD)pv )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
           (SystemSettings::DataModel *)L"BackgroundPage",
           (char **)&pv,
           v4) >= 0 )
    {
      ClearLastVisitedFolder(v5, (const unsigned __int16 *)pv);
    }
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Background",
      L"UseLastPickerLocation",
      1);
    CoTaskMemFree(pv);
  }
}
