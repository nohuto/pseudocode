/*
 * XREFs of ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x18007952C
 * Callers:
 *     ?s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ @ 0x180078E78 (-s_GetTranscodedImagePath@CWallpaperRenderer@@SAPEBGXZ.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800794B0 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x180608E54 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18007E9D0 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 */

unsigned __int16 *__fastcall CTranscodedImage::s_GetTranscodedImagePath(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( !`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath )
    CTranscodedImage::_GetTranscodedImagePath(
      -1,
      &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath,
      a3);
  return &`CTranscodedImage::s_GetTranscodedImagePath'::`2'::s_szTranscodedImagePath;
}
