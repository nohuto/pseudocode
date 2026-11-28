/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x180070738
 * Callers:
 *     LookupBackIconIndex @ 0x18000D98C (LookupBackIconIndex.c)
 *     IconCacheHandleAssociationChanged @ 0x18000E848 (IconCacheHandleAssociationChanged.c)
 *     AddToBackIconTable @ 0x18000FEEC (AddToBackIconTable.c)
 *     AddToFrontIconTable @ 0x180062B0C (AddToFrontIconTable.c)
 *     IconCacheFlush @ 0x180070634 (IconCacheFlush.c)
 *     LookupFrontIconIndex @ 0x1800706AC (LookupFrontIconIndex.c)
 *     IconCacheSave @ 0x180094044 (IconCacheSave.c)
 *     GetIconResourceInfoGivenILIndex @ 0x1801AAB10 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x1801AAB8E (SHAddSparseIcon.c)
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
      return 1;
  }
  return v0;
}
