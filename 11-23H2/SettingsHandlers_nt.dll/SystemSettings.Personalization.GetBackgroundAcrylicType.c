/*
 * XREFs of ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     wcscmp_0
 */

const unsigned __int16 *__fastcall SystemSettings::Personalization::GetBackgroundAcrylicType(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  int v4; // eax
  const wchar_t *v5; // rcx

  if ( wcscmp_0(this[6], L"theme") )
  {
    return L"NotApplicable";
  }
  if ( !wcscmp_0(this[7], L"systemaccent") )
  {
    return L"ColorizedAcrylic";
  }
  if ( !wcscmp_0(this[14], L"Light") )
  {
    return L"LightAcrylic";
  }
  v4 = wcscmp_0(this[14], L"Dark");
  v5 = L"NotApplicable";
  if ( !v4 )
  {
    return L"DarkAcrylic";
  }
  return v5;
}
