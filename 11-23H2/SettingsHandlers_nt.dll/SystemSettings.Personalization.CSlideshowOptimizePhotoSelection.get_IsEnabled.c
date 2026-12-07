/*
 * XREFs of ?get_IsEnabled@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::get_IsEnabled(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  unsigned __int8 v5; // bl

  v5 = 0;
  if ( !SHWindowsPolicy(POLID_NoLockScreenSlideshow, a2)
    && SystemSettings::Personalization::IsLockScreenAllowed(v4, v3)
    && (!(_BYTE)dword_180388400 || !BYTE1(dword_180388400)) )
  {
    v5 = 1;
  }
  *a2 = v5;
  return 0LL;
}
