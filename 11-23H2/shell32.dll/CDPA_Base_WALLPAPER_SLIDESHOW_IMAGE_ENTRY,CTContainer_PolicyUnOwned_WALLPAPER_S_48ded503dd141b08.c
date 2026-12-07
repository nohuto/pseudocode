/*
 * XREFs of ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ
 * Callers:
 *     ??1CWallpaperCollection@@AEAA@XZ
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ
 *     DPA_Destroy
 *     DPA_EnumCallback
 */

void __fastcall CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::~CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>(
        HDPA *a1)
{
  struct _DPA *v2; // rdi

  if ( *a1 && !IsProcessShutdownInProgress() )
  {
    v2 = *a1;
    if ( *a1 )
    {
      DPA_EnumCallback(
        *a1,
        CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::_StandardDestroyCB,
        0LL);
      DPA_Destroy(v2);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
