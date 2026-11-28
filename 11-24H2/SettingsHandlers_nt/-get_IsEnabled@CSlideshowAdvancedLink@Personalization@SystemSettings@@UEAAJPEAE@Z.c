/*
 * XREFs of ?get_IsEnabled@CSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018A300
 * Callers:
 *     <none>
 * Callees:
 *     ??$SlideshowAdvancedLinkGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x1801851F4 (--$SlideshowAdvancedLinkGetIsEnabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801E2D68 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowAdvancedLink *this,
        CHAR *a2)
{
  SystemSettings::Personalization *v3; // rcx
  unsigned __int8 v4; // bl
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    && SystemSettings::Personalization::IsLockScreenAllowed(v3)
    && (!(_BYTE)dword_1803FA9B0 || !BYTE1(dword_1803FA9B0)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  v6 = v4;
  PersonalizeSettingsTelemetry::SlideshowAdvancedLinkGetIsEnabled<bool>((char *)&v6);
  return 0LL;
}
