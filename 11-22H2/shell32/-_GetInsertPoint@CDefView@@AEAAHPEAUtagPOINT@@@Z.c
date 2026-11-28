/*
 * XREFs of ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18037E418
 * Callers:
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1803702E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x18037DF14 (-_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1803835B0 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetInsertPoint(struct IViewSettings **this, struct tagPOINT *a2)
{
  LONG v4; // eax
  int v5; // eax
  LONG v7; // [rsp+20h] [rbp-28h] BYREF
  LONG v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+2Ch] [rbp-1Ch]

  if ( (IViewSettings_GetFolderFlags(this[169]) & 1) == 0 && (IViewSettings_GetFolderFlags(this[169]) & 4) == 0
    || (*(int (__fastcall **)(struct IViewSettings *, LONG *))(*(_QWORD *)this[158] + 160LL))(this[158], &v7) < 0 )
  {
    return 0LL;
  }
  if ( (IViewSettings_GetFolderFlags(this[169]) & 0x800) != 0 )
  {
    a2->x = (v9 + v7) / 2;
    v4 = v8;
  }
  else
  {
    v5 = v8 + v10;
    a2->x = v7;
    v4 = v5 / 2;
  }
  a2->y = v4;
  return 1LL;
}
