/*
 * XREFs of ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x1801EB3E8
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C4710 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x1801E8254 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

double __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2,
        char a3,
        unsigned int *a4)
{
  char v5; // al
  int v6; // eax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0;
  v5 = *((_BYTE *)this + 240);
  if ( *((_BYTE *)a2 + 137) )
  {
    if ( !v5 && !a3 )
      return 0.0;
    if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           (const WCHAR *)L"KeyTransparency",
           (unsigned __int16 *)&v9,
           a4) >= 0 )
      v6 = v9;
    else
      v6 = *((_DWORD *)a2 + 10);
  }
  else
  {
    if ( !v5 )
      return 0.0;
    v6 = *((_DWORD *)a2 + 10);
  }
  if ( (unsigned int)v6 >= 0x64 )
    return 0.0;
  return (100.0 - (double)v6) / 100.0;
}
