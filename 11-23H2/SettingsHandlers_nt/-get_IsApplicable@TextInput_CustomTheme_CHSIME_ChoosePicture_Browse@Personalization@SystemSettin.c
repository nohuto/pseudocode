/*
 * XREFs of ?get_IsApplicable@TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017A440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801934E0 (-IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSetting.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::get_IsApplicable(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse *this,
        bool *a2)
{
  bool IsCHSIMEImageBackgroundExisting; // al
  const wchar_t *v5; // rcx
  bool v6; // di
  __int64 result; // rax

  IsCHSIMEImageBackgroundExisting = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(this);
  v5 = (const wchar_t *)((char *)this + 248);
  v6 = IsCHSIMEImageBackgroundExisting;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  if ( wcscmp_0(v5, L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_CHSIMEImagePickerChangeButton") )
    v6 = !v6;
  result = 0LL;
  *a2 = v6;
  return result;
}
