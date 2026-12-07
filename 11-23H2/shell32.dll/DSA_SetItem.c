/*
 * XREFs of DSA_SetItem
 * Callers:
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     DSA_Preallocate
 *     memcpy_0
 *     memset_0
 */

BOOL __stdcall DSA_SetItem(HDSA hdsa, int i, const void *pitem)
{
  if ( i >= 0 )
  {
    if ( i < *(_DWORD *)hdsa )
    {
LABEL_5:
      memcpy_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
        pitem,
        *((unsigned int *)hdsa + 5));
      return 1;
    }
    if ( (unsigned int)DSA_Preallocate((__int64)hdsa, i - *(_DWORD *)hdsa + 1) )
    {
      memset_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*(_DWORD *)hdsa * *((_DWORD *)hdsa + 5))),
        0,
        (unsigned int)(*((_DWORD *)hdsa + 5) * (i - *(_DWORD *)hdsa)));
      *(_DWORD *)hdsa = i + 1;
      goto LABEL_5;
    }
  }
  return 0;
}
