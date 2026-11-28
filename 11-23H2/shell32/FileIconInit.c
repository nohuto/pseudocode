/*
 * XREFs of FileIconInit @ 0x180317E10
 * Callers:
 *     SHAddIconsToCache @ 0x18002EBCC (SHAddIconsToCache.c)
 *     Shell_GetImageLists @ 0x180063160 (Shell_GetImageLists.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180071E64 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x1800854E0 (SHGetImageList.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A14DC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802EDD94 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
