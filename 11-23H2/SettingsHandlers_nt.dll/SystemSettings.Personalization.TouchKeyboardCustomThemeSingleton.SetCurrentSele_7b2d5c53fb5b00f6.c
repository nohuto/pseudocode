/*
 * XREFs of ?SetCurrentSelectingCustomThemeKeyboardBackgroundType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4CustomThemeKeyboardBackgroundType@23@@Z
 * Callers:
 *     ?_SetImage@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z
 *     ?TextInputCustomThemeResetTouchkeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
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
  *((_QWORD *)qword_180389808 + 7) = off_1802B07F0[v2 + 1];
  *((_BYTE *)qword_180389808 + 156) = 1;
  *((_BYTE *)qword_180389808 + 161) = off_1802B07F0[v2 + 2];
  result = qword_180389808;
  *((_BYTE *)qword_180389808 + 162) = 1;
  return result;
}
