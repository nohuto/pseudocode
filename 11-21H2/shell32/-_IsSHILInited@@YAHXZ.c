/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x18006796C
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180020128 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     Shell_SysColorChange @ 0x1800676C0 (Shell_SysColorChange.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180067898 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHAddIconsToCache @ 0x1800679C4 (SHAddIconsToCache.c)
 *     Shell_GetImageLists @ 0x18006A5B0 (Shell_GetImageLists.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x1800905C4 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180090F60 (Shell_GetCachedImageIndexW.c)
 *     SHGetImageList @ 0x1800932B0 (SHGetImageList.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800CD244 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18029F38C (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 _IsSHILInited(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
