/*
 * XREFs of ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1800E0F78
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1805602BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        char a2)
{
  char result; // al

  result = 0;
  if ( (a2 || *((_QWORD *)this + 185)) && (!*((_WORD *)this + 20) || *((_BYTE *)this + 584)) )
    return 1;
  return result;
}
