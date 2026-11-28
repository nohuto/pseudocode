/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180228AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18005C170 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18023F1D8 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebx
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_9:
    LOBYTE(v2) = (unsigned int)CDefView::_IsPositionedView((CDefView *)(this - 1)) == 0;
    return v2;
  }
  if ( this[154] )
  {
    ViewMode = IViewSettings_GetViewMode(this[165]);
    if ( ViewMode >= 2 && (ViewMode <= 4 || ViewMode == 6 || ViewMode == 8) )
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[154] + 72LL))(
        this[154],
        a2,
        &a2->y);
    else
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[154] + 64LL))(
        this[154],
        a2,
        &a2->y);
    goto LABEL_9;
  }
  return 2147500037LL;
}
