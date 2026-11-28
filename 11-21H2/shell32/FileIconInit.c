/*
 * XREFs of FileIconInit @ 0x1800CD230
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067898 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHAddIconsToCache @ 0x1800679C4 (SHAddIconsToCache.c)
 *     Shell_GetImageLists @ 0x18006A5B0 (Shell_GetImageLists.c)
 *     SHGetImageList @ 0x1800932B0 (SHGetImageList.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18029F38C (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
