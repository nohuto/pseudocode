/*
 * XREFs of ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180129AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180123878 (--$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z @ 0x180147178 (-GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingle.c)
 *     ?ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18014D3A4 (-ShouldDisableSlideshowUI@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v3; // rcx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
              (SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180335620,
              (struct SystemSettings::Personalization::ISlideshowSingleton *)&qword_180335618,
              &v5) >= 0
    && v5 < 0xA
    && !SystemSettings::Personalization::CSlideshowSingleton::ShouldDisableSlideshowUI(v3) )
  {
    *a2 = 1;
  }
  LOBYTE(v5) = *a2 != 0;
  PersonalizeSettingsTelemetry::SlideshowFolderPickerGetIsEnabled<bool>((char *)&v5);
  return 0LL;
}
