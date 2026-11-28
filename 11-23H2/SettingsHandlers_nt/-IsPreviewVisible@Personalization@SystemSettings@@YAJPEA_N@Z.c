/*
 * XREFs of ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x18015C894
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015B690 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801830F0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::IsPreviewVisible(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  v4 = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v4, a2);
  *(_BYTE *)this = v4 != 1;
  return 0LL;
}
