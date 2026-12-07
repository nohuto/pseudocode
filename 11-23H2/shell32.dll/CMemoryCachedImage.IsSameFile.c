/*
 * XREFs of ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 * Callers:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMemoryCachedImage::IsSameFile(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
