/*
 * XREFs of ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ
 * Callers:
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CListViewHost::_IsCollectionGrouped(CListViewHost *this)
{
  BOOL IsGrouped; // ebx
  struct IResultShape *v3; // [rsp+20h] [rbp-18h] BYREF

  IsGrouped = 0;
  v3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IResultShape **))(**((_QWORD **)this + 115) + 24LL))(
         *((_QWORD *)this + 115),
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v3) >= 0 )
  {
    IsGrouped = IResultShape_IsGrouped(v3);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return IsGrouped;
}
