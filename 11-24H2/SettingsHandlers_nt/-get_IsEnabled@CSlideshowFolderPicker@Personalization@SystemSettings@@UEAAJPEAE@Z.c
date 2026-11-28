/*
 * XREFs of ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018A3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180185320 (--$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801E2D68 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z @ 0x1801E3630 (-GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  const CHAR *v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *a2 = 0;
  if ( SystemSettings::Personalization::CSlideshowSingleton::GetFolderCount(
         (SystemSettings::Personalization::CSlideshowSingleton *)&qword_1803FA6A8,
         &v6) >= 0
    && v6 < 0xA
    && !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v3)
    && SystemSettings::Personalization::IsLockScreenAllowed(v4)
    && (!(_BYTE)dword_1803FA9B0 || !BYTE1(dword_1803FA9B0)) )
  {
    *a2 = 1;
  }
  LOBYTE(v6) = *a2 != 0;
  PersonalizeSettingsTelemetry::SlideshowFolderPickerGetIsEnabled<bool>((char *)&v6);
  return 0LL;
}
