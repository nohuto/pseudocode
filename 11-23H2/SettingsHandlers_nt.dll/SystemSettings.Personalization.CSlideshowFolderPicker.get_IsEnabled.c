/*
 * XREFs of ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowFolderPickerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z
 *     ?GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        unsigned __int8 *a2)
{
  const CHAR *v3; // rdx
  const CHAR *v4; // rdx
  SystemSettings::Personalization *v5; // rcx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFolderCount(
              (unsigned __int64)&qword_1803880F8,
              &v7) >= 0
    && v7 < 0xA
    && !SHWindowsPolicy(POLID_NoLockScreenSlideshow, v3)
    && SystemSettings::Personalization::IsLockScreenAllowed(v5, v4)
    && (!(_BYTE)dword_180388400 || !BYTE1(dword_180388400)) )
  {
    *a2 = 1;
  }
  LOBYTE(v7) = *a2 != 0;
  PersonalizeSettingsTelemetry::SlideshowFolderPickerGetIsEnabled<bool>((char *)&v7);
  return 0LL;
}
