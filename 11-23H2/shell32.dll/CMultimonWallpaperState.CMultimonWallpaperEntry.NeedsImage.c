/*
 * XREFs of ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z
 * Callees:
 *     <none>
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        char a2)
{
  char result; // al

  result = 0;
  if ( (a2 || *((_QWORD *)this + 186)) && (!*((_WORD *)this + 20) || *((_BYTE *)this + 572)) )
  {
    return 1;
  }
  return result;
}
