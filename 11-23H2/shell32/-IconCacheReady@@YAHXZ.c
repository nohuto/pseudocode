/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800D0A48
 * Callers:
 *     AddToBackIconTable @ 0x180011A9C (AddToBackIconTable.c)
 *     LookupBackIconIndex @ 0x18002F9A8 (LookupBackIconIndex.c)
 *     IconCacheHandleAssociationChanged @ 0x180054AA8 (IconCacheHandleAssociationChanged.c)
 *     AddToFrontIconTable @ 0x180063B8C (AddToFrontIconTable.c)
 *     IconCacheSave @ 0x1800B90E8 (IconCacheSave.c)
 *     IconCacheFlush @ 0x1800D0948 (IconCacheFlush.c)
 *     LookupFrontIconIndex @ 0x1800D09BC (LookupFrontIconIndex.c)
 *     GetIconResourceInfoGivenILIndex @ 0x1801AAF80 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x1801AAFFE (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconCacheReady(__int64 a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rbx

  v1 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(a1)
    || (v3 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v3 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v1;
}
