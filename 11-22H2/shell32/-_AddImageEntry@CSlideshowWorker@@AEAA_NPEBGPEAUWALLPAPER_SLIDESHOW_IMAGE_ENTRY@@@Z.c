/*
 * XREFs of ?_AddImageEntry@CSlideshowWorker@@AEAA_NPEBGPEAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x1801E0DBA
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801E112C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z @ 0x1801E0E22 (-_GetImageDimensions@CSlideshowWorker@@AEAA_NPEBGPEAUtagSIZE@@@Z.c)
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
  if ( CSlideshowWorker::_GetImageDimensions(this, (const unsigned __int16 *)a2, (struct tagSIZE *)&v7) )
  {
    *(_QWORD *)a3 = v7;
    return (int)StringCchCopyW((char *)a3 + 10, 260LL, a2) >= 0;
  }
  return v5;
}
