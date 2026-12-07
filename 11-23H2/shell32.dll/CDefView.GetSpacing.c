/*
 * XREFs of ?GetSpacing@CDefView@@UEAAJPEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::GetSpacing(struct IViewSettings **this, struct tagPOINT *a2)
{
  unsigned int v2; // ebx
  int ViewMode; // eax

  v2 = 0;
  if ( !a2 )
  {
LABEL_12:
    LOBYTE(v2) = (unsigned int)CDefView::_IsPositionedView(this - 1) == 0;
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
