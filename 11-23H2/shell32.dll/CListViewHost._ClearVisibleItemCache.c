/*
 * XREFs of ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     DSA_DestroyCallback
 */

void __fastcall CListViewHost::_ClearVisibleItemCache(CListViewHost *this)
{
  unsigned int *v2; // rcx
  struct _DSA *v3; // rcx

  v2 = (unsigned int *)((char *)this + 1080);
  if ( v2 )
  {
    v2[4] = -1;
    CListViewHost::s_ClearViewItemEntry(v2, 0LL);
  }
  *((_DWORD *)this + 42) = 0;
  v3 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_DWORD *)this + 46) = -1;
  *((_DWORD *)this + 47) = -1;
}
