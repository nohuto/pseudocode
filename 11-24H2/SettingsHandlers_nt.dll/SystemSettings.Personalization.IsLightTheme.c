/*
 * XREFs of ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     wcscmp_0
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
  {
    v6 = &SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v7 = (const wchar_t *)v6[18 * v4 + 14];
  if ( *v7 )
  {
    return wcscmp_0(L"Light", v7) == 0;
  }
  return IsAppLightTheme;
}
