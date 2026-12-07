/*
 * XREFs of ?IconCacheReady@@YAHXZ
 * Callers:
 *     AddToBackIconTable
 *     AddToFrontIconTable
 *     GetIconResourceInfoGivenILIndex
 *     IconCacheFlush
 *     IconCacheHandleAssociationChanged
 *     IconCacheSave
 *     LookupBackIconIndex
 *     LookupFrontIconIndex
 *     SHAddSparseIcon
 * Callees:
 *     <none>
 */

__int64 IconCacheReady(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
    {
      return 1;
    }
  }
  return v0;
}
