/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036E670
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801B399A (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebx
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_12:
    LOBYTE(v2) = (unsigned int)CDefView::_IsPositionedView((CDefView *)(this - 1)) == 0;
    return v2;
  }
  if ( this[157] )
  {
    ViewMode = IViewSettings_GetViewMode(this[168]);
    if ( ViewMode != 1
      && (ViewMode == 2 || ViewMode == 3 || ViewMode == 4 || ViewMode != 5 && (ViewMode == 6 || ViewMode == 8)) )
    {
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[157] + 72LL))(
        this[157],
        a2,
        &a2->y);
    }
    else
    {
      (*(void (__fastcall **)(struct IViewSettings *, struct tagPOINT *, LONG *))(*(_QWORD *)this[157] + 64LL))(
        this[157],
        a2,
        &a2->y);
    }
    goto LABEL_12;
  }
  return 2147500037LL;
}
