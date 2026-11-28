/*
 * XREFs of ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18022AA20
 * Callers:
 *     <none>
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802272A0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18023B9C0 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18023C298 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18023F190 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::IsBkDropTarget(CDefView *this, struct IDropTarget *a2)
{
  BOOL v2; // ebx
  int v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-30h] BYREF
  struct tagPOINT v7; // [rsp+48h] [rbp-20h] BYREF

  v2 = 1;
  if ( (*((char *)this + 784) >= 0 || (unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 152), 1LL))
    && !(unsigned int)CDefView::_GetInsertPoint((CDefView *)((char *)this - 24), &v7)
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 8), &v5) < 0
    && (unsigned int)CDefView::_IsPositionableView((CDefView *)((char *)this - 24)) )
  {
    if ( *((_QWORD *)this + 152) )
    {
      if ( CDefView::_GetDropPoint((CDefView *)((char *)this - 24), &v7) )
      {
        (*(void (__fastcall **)(_QWORD, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(**((_QWORD **)this + 152)
                                                                                               + 112LL))(
          *((_QWORD *)this + 152),
          2LL,
          &v7,
          1LL,
          &v7);
        v2 = 0;
        if ( (*(int (__fastcall **)(_QWORD, struct tagPOINT *, _QWORD, __int64 *))(**((_QWORD **)this + 152) + 120LL))(
               *((_QWORD *)this + 152),
               &v7,
               0LL,
               v6) >= 0 )
        {
          if ( v6[0] )
            v2 = *((_DWORD *)this + 117) == 0;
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
