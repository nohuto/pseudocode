/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 * Callers:
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 *     ?OnPaintDone@CDefView@@UEAAJXZ
 *     ?PaintComplete@CDefView@@UEAAXH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
