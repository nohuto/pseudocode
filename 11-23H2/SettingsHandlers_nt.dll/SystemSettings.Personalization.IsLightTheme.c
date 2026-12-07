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
  bool result; // al
  char *v6; // rcx
  const wchar_t **v7; // r8

  v4 = (int)this;
  result = SystemSettings::Personalization::IsAppLightTheme(this, a2, a3, a4);
  v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( !result )
  {
    v6 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v7 = (const wchar_t **)&v6[144 * v4];
  if ( *v7[14] )
  {
    return wcscmp_0(L"Light", v7[14]) == 0;
  }
  return result;
}
