/*
 * XREFs of ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z @ 0x1801E83CC
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2710 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

bool __fastcall SystemSettings::Personalization::IsLightTheme(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  bool IsAppLightTheme; // r9
  _QWORD *v6; // r8
  const wchar_t *v7; // rdx

  v4 = (int)this;
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(this, a2, a3, a4);
  v6 = &SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !IsAppLightTheme )
    v6 = &SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v7 = (const wchar_t *)v6[18 * v4 + 14];
  if ( *v7 )
    return wcscmp_0(L"Light", v7) == 0;
  return IsAppLightTheme;
}
