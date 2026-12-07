/*
 * XREFs of ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 * Callees:
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

char __fastcall CSlideshowWorker::_AddImageEntry(
        CSlideshowWorker *this,
        char *a2,
        struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a3)
{
  char v5; // bl
  CSlideshowWorker *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  v5 = 0;
  if ( CSlideshowWorker::_GetImageDimensions(this, a2, (struct tagSIZE *)&v7) )
  {
    *(_QWORD *)a3 = v7;
    return (int)StringCchCopyW((char *)a3 + 10, 260LL, a2) >= 0;
  }
  return v5;
}
