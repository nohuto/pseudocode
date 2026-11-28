/*
 * XREFs of ?get_IsApplicable@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801D60C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801ED4AC (-IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@System.c)
 *     wcscmp_0 @ 0x1802AE684 (wcscmp_0.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::get_IsApplicable(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse *this,
        unsigned __int8 *a2)
{
  bool IsTouchkeyboardImageBackgroundExisting; // al
  const wchar_t *v5; // rcx
  unsigned __int8 v6; // di
  __int64 result; // rax

  IsTouchkeyboardImageBackgroundExisting = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(this);
  v5 = (const wchar_t *)((char *)this + 256);
  v6 = IsTouchkeyboardImageBackgroundExisting;
  if ( *((_QWORD *)this + 35) > 7uLL )
    v5 = *(const wchar_t **)v5;
  if ( wcscmp_0(v5, L"SystemSettings_Personalize_TouchKeyboard_CustomTheme_BackgroundImagePickerChangeButton") )
    v6 ^= 1u;
  result = 0LL;
  *a2 = v6;
  return result;
}
