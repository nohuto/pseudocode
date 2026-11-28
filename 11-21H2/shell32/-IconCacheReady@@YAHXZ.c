/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x180093720
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x18001FF0C (IconCacheHandleAssociationChanged.c)
 *     LookupBackIconIndex @ 0x180067F0C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x1800936A0 (AddToBackIconTable.c)
 *     IconCacheSave @ 0x1800CDC9C (IconCacheSave.c)
 *     IconCacheFlush @ 0x1800DBB30 (IconCacheFlush.c)
 *     AddToFrontIconTable @ 0x1800E797C (AddToFrontIconTable.c)
 *     GetIconResourceInfoGivenILIndex @ 0x1802C6750 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x1802C6874 (SHAddSparseIcon.c)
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
