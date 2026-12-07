/*
 * XREFs of ?get_IsEnabled@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowSourceManagerGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  unsigned __int8 v5; // bl
  unsigned __int8 v7; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    && SystemSettings::Personalization::IsLockScreenAllowed(v4, v3)
    && (!(_BYTE)dword_1803FA9B0 || !BYTE1(dword_1803FA9B0)) )
  {
    v5 = 1;
  }
  *a2 = v5;
  v7 = v5;
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetIsEnabled<bool>((char *)&v7);
  return 0LL;
}
