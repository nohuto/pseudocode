/*
 * XREFs of ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180192E30
 * Callers:
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x180174710 (-GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?GetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAKXZ @ 0x180176DF0 (-GetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSe.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18018DB48 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v5; // rdx
  SystemSettings::Personalization *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  bool IsAppLightTheme; // al
  unsigned int v10; // ecx
  unsigned __int16 v11[12]; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_BYTE *)qword_180389808 + 155) )
  {
    *a2 = *((_DWORD *)qword_180389808 + 12);
  }
  else if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              (const WCHAR *)L"KeyTransparency",
              v11,
              a4) < 0 )
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v6, v5, v7, v8);
    v10 = dword_180388E28;
    if ( IsAppLightTheme )
      v10 = dword_180388498;
    *a2 = v10;
  }
  else
  {
    *a2 = *(_DWORD *)v11;
  }
}
