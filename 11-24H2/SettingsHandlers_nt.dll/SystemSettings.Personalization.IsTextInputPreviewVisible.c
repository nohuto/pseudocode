/*
 * XREFs of ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 */

bool __fastcall SystemSettings::Personalization::IsTextInputPreviewVisible(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v3, a2);
  return v3 != 1;
}
