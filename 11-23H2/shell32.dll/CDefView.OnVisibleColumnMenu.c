/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DoCustomizeColumns
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  __int64 v4; // rcx
  GUID fmtid; // xmm0
  HMENU PopupMenu; // rax
  HMENU v8; // rdi
  int v9; // ebp
  int SystemMetrics; // eax
  BOOL v11; // eax
  int v13; // [rsp+20h] [rbp-88h]
  const struct tagRECT *v14; // [rsp+30h] [rbp-78h]
  struct _tagpropertykey v15; // [rsp+40h] [rbp-68h] BYREF
  struct _tagpropertykey v16; // [rsp+58h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 117);
  fmtid = a2->fmtid;
  v15.pid = a2->pid;
  v15.fmtid = fmtid;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 336LL))(v4);
  PopupMenu = CreatePopupMenu();
  v8 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 328), &v15, PopupMenu);
    v9 = GetWindowLongW(*((HWND *)this + 45), -20) & 0x400000;
    if ( v9 == (GetWindowLongW(*((HWND *)this + 47), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v11 = TrackPopupMenu(v8, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 47), 0LL);
    }
    else
    {
      v11 = DUI_TrackPopupMenu(v8, 386, a3->x, a3->y, v13, *((HWND *)this + 47), v14, v9);
    }
    switch ( v11 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 45), (IUnknown *)this - 41);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 117) + 288LL))(
          *((_QWORD *)this + 117),
          &v15,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      default:
        if ( v11 >= 29953
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 128) + 208LL))(
               *((_QWORD *)this + 128),
               0LL,
               (unsigned int)(v11 - 29952),
               &v16) >= 0 )
        {
          CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v16);
        }
        break;
    }
    DestroyMenu(v8);
  }
  return 0LL;
}
