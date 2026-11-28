/*
 * XREFs of ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802272A0
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18022AA20 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x180241DF4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetInsertMark(CDefView *this, int *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  int ItemCount; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 151);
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
    ItemCount = DWORD2(v8);
  else
    ItemCount = IListControl_GetItemCount(*((_QWORD *)this + 151), 0LL);
  *a2 = ItemCount;
  SafeRelease<IItem>((__int64 *)&v8);
  return (unsigned int)v5;
}
