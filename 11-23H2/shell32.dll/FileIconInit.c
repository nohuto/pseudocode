/*
 * XREFs of FileIconInit
 * Callers:
 *     ?_InitDragHelper@@YAHXZ
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     SHAddIconsToCache
 *     Shell_GetImageLists
 *     SHGetImageList
 * Callees:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
