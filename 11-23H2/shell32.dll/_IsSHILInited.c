/*
 * XREFs of ?_IsSHILInited@@YAHXZ
 * Callers:
 *     ?_InitDragHelper@@YAHXZ
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     SHAddIconsToCache
 *     Shell_GetCachedImageIndexW
 *     Shell_GetImageLists
 *     Shell_SysColorChange
 *     SHGetImageList
 * Callees:
 *     <none>
 */

__int64 _IsSHILInited(void)
{
  unsigned int v0; // edi
  _DWORD *v1; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    return 1;
  }
  v1 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v1 )
  {
    return 1;
  }
  return v0;
}
