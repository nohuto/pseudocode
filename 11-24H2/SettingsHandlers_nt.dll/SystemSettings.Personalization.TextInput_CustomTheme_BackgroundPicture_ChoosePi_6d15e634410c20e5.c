/*
 * XREFs of ?_SetupPrePickerLogic@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z
 *     ?GetCurrentProcessDefaultSettingsIdentifier@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@AEAAJPEBGPEAPEAG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::_SetupPrePickerLogic(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  const unsigned __int16 *v4; // rdx
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *v5; // rcx
  const unsigned __int16 *v6; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(pv) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              L"UseLastPickerLocation",
              a4,
              (int *)&pv) < 0
    || !(_DWORD)pv )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::GetCurrentProcessDefaultSettingsIdentifier(
           v5,
           v4,
           (char **)&pv) >= 0 )
    {
      ClearLastVisitedFolder(v6, (const unsigned __int16 *)pv);
    }
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
      L"UseLastPickerLocation",
      1);
    CoTaskMemFree(pv);
  }
}
