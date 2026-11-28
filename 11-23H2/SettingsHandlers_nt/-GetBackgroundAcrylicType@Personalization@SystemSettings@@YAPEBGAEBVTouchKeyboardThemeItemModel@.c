/*
 * XREFs of ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018CE50
 * Callers:
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166BF0 (-GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180168AB0 (-GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 */

const unsigned __int16 *__fastcall SystemSettings::Personalization::GetBackgroundAcrylicType(
        const wchar_t **this,
        const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *a2)
{
  int v4; // eax
  const wchar_t *v5; // rcx

  if ( wcscmp_0(this[6], L"theme") )
    return L"NotApplicable";
  if ( !wcscmp_0(this[7], L"systemaccent") )
    return L"ColorizedAcrylic";
  if ( !wcscmp_0(this[14], L"Light") )
    return L"LightAcrylic";
  v4 = wcscmp_0(this[14], L"Dark");
  v5 = L"NotApplicable";
  if ( !v4 )
    return L"DarkAcrylic";
  return v5;
}
