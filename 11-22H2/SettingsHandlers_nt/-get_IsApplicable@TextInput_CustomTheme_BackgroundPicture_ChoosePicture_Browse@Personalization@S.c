/*
 * XREFs of ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18017A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x180193558 (-IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@System.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::get_IsApplicable(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        bool *a2)
{
  bool IsTouchkeyboardImageBackgroundExisting; // al
  const wchar_t *v5; // rcx
  bool v6; // di
  __int64 result; // rax

  IsTouchkeyboardImageBackgroundExisting = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(this);
  v5 = (const wchar_t *)((char *)this + 248);
  v6 = IsTouchkeyboardImageBackgroundExisting;
  if ( *((_QWORD *)this + 34) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  if ( wcscmp_0(v5, L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerChangeButton") )
    v6 = !v6;
  result = 0LL;
  *a2 = v6;
  return result;
}
