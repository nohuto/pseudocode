/*
 * XREFs of ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 * Callers:
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 */

// Hidden C++ exception states: #wind=1
BatchPositionChangesHelper *__fastcall BatchPositionChangesHelper::BatchPositionChangesHelper(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  *(_BYTE *)this = a3;
  *((_BYTE *)this + 1) = 0;
  *((_QWORD *)this + 1) = 0LL;
  BatchPositionChangesHelper::SetListViewHost(this, a2, a3);
  return this;
}
