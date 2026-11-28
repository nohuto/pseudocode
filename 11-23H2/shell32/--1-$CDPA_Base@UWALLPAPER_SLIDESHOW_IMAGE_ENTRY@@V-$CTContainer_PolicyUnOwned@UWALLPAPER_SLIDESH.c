/*
 * XREFs of ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ @ 0x180699AF0
 * Callers:
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x180699BF4 (--1CWallpaperCollection@@AEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801E45CA (-IsProcessShutdownInProgress@@YA_NXZ.c)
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
        (PFNDAENUMCALLBACK)CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::_StandardDestroyCB,
        0LL);
      DPA_Destroy(v2);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
