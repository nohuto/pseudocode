/*
 * XREFs of ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180135760
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x18018AAF8 (-IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        CHAR *a2)
{
  SystemSettings::Personalization *v3; // rcx
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    && SystemSettings::Personalization::IsLockScreenAllowed(v3)
    && (!(_BYTE)dword_180388400 || !BYTE1(dword_180388400)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
