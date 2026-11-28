/*
 * XREFs of ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18037DF14
 * Callers:
 *     ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036D6B0 (-GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1803702E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18037E418 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::_GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 216);
  if ( (v2 & 2) != 0 )
  {
    if ( *((_QWORD *)this + 158) )
    {
      if ( !(unsigned int)CDefView::_GetInsertPoint(this, a2) )
        (*(void (__fastcall **)(_QWORD, __int64, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 158) + 112LL))(
          *((_QWORD *)this + 158),
          1LL,
          (char *)this + 744,
          2LL,
          a2);
    }
  }
  else
  {
    if ( (v2 & 0x100) != 0 )
    {
      *a2 = *(struct tagPOINT *)((char *)this + 752);
      return 1LL;
    }
    if ( *((_QWORD *)this + 158) )
    {
      GetCursorPos(a2);
      (*(void (__fastcall **)(_QWORD, _QWORD, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 158) + 112LL))(
        *((_QWORD *)this + 158),
        0LL,
        (char *)this + 744,
        2LL,
        a2);
    }
  }
  return (*((_DWORD *)this + 216) >> 1) & 1;
}
