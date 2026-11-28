/*
 * XREFs of FileIconInit @ 0x180318600
 * Callers:
 *     SHAddIconsToCache @ 0x18000D31C (SHAddIconsToCache.c)
 *     Shell_GetImageLists @ 0x180062100 (Shell_GetImageLists.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007214C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007D28C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     SHGetImageList @ 0x18008AE50 (SHGetImageList.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802EE584 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
