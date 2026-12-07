/*
 * XREFs of ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z
 *     ?_IsPositionableView@CDefView@@AEAAHXZ
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  BOOL v2; // ebx
  int v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 1;
  if ( (*((char *)this + 840) >= 0 || (unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 155), 1LL))
    && !(unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this - 3, &v7)
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 8), &v5) < 0
    && (unsigned int)CDefView::_IsPositionableView((struct IViewSettings **)this - 3) )
  {
    if ( *((_QWORD *)this + 155) )
    {
      if ( (unsigned int)CDefView::_GetDropPoint((CDefView *)((char *)this - 24), &v7) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(**((_QWORD **)this + 155)
                                                                                               + 112LL))(
          *((_QWORD *)this + 155),
          2LL,
          &v7,
          1LL,
          &v7);
        v2 = 0;
        if ( (*(int (__fastcall **)(_QWORD, struct tagPOINT *, _QWORD, __int64 *))(**((_QWORD **)this + 155) + 120LL))(
               *((_QWORD *)this + 155),
               &v7,
               0LL,
               v6) >= 0 )
        {
          if ( v6[0] )
          {
            v2 = *((_DWORD *)this + 131) == 0;
          }
          SafeRelease<IItem>(v6);
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return v2;
}
