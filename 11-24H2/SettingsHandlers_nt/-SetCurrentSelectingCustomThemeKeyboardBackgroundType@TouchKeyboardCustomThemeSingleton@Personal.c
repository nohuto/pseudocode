/*
 * XREFs of ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z @ 0x1801ED99C
 * Callers:
 *     ?Invoke@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D31A0 (-Invoke@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Remove@Personalization@SystemSetti.c)
 *     ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D5920 (-_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSe.c)
 * Callees:
 *     <none>
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeKeyboardBackgroundType(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdx
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  v2 = 3LL * a2;
  *((_QWORD *)qword_1803FBE18 + 7) = off_180315D60[v2 + 1];
  *((_BYTE *)qword_1803FBE18 + 156) = 1;
  *((_BYTE *)qword_1803FBE18 + 161) = off_180315D60[v2 + 2];
  result = qword_1803FBE18;
  *((_BYTE *)qword_1803FBE18 + 162) = 1;
  return result;
}
