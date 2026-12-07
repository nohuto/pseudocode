/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  int ItemCount; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 154);
  v8 = 0LL;
  if ( !v3 )
  {
    v5 = -2147467259;
    goto LABEL_8;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 152LL))(v3, &v8);
  if ( v5 < 0 )
  {
LABEL_8:
    *a2 = -1;
    return (unsigned int)v5;
  }
  if ( (_QWORD)v8 )
  {
    ItemCount = DWORD2(v8);
  }
  else
  {
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 154), 0LL);
  }
  *a2 = ItemCount;
  SafeRelease<IItem>((__int64 *)&v8);
  return (unsigned int)v5;
}
