/*
 * XREFs of ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180373720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x180369A90 (-AutoSizeAllColumns@CDefView@@UEAAXXZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180377300 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1803779B0 (-_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z.c)
 *     DoCustomizeColumns @ 0x180559D38 (DoCustomizeColumns.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x180648BD0 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 */

__int64 __fastcall CDefView::OnVisibleColumnMenu(CDefView *this, struct _tagpropertykey *a2, const struct tagPOINT *a3)
{
  __int64 v4; // rcx
  GUID fmtid; // xmm0
  HMENU PopupMenu; // rax
  unsigned int v8; // r9d
  HMENU v9; // rdi
  int v10; // ebp
  int SystemMetrics; // eax
  int v12; // eax
  int v14; // [rsp+20h] [rbp-88h]
  const struct tagRECT *v15; // [rsp+30h] [rbp-78h]
  struct _tagpropertykey v16; // [rsp+40h] [rbp-68h] BYREF
  struct _tagpropertykey v17; // [rsp+58h] [rbp-50h] BYREF

  v4 = *((_QWORD *)this + 117);
  fmtid = a2->fmtid;
  v16.pid = a2->pid;
  v16.fmtid = fmtid;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 336LL))(v4);
  PopupMenu = CreatePopupMenu();
  v9 = PopupMenu;
  if ( PopupMenu )
  {
    CDefView::_AddColumnVerbsToMenu((CDefView *)((char *)this - 328), &v16, PopupMenu, v8);
    v10 = GetWindowLongW(*((HWND *)this + 45), -20) & 0x400000;
    if ( v10 == (GetWindowLongW(*((HWND *)this + 47), -20) & 0x400000) )
    {
      SystemMetrics = GetSystemMetrics(40);
      v12 = TrackPopupMenu(v9, SystemMetrics != 0 ? 394 : 386, a3->x, a3->y, 0, *((HWND *)this + 47), 0LL);
    }
    else
    {
      v12 = DUI_TrackPopupMenu(v9, 0x182u, a3->x, a3->y, v14, *((HWND *)this + 47), v15, v10);
    }
    switch ( v12 )
    {
      case 28723:
        DoCustomizeColumns(*((HWND *)this + 45), (IUnknown *)this - 41);
        break;
      case 28745:
        (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, __int64))(**((_QWORD **)this + 117) + 288LL))(
          *((_QWORD *)this + 117),
          &v16,
          1LL);
        break;
      case 28746:
        CDefView::AutoSizeAllColumns((CDefView *)((char *)this + 72));
        break;
      default:
        if ( v12 >= 29953
          && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 128) + 208LL))(
               *((_QWORD *)this + 128),
               0LL,
               (unsigned int)(v12 - 29952),
               &v17) >= 0 )
        {
          CDefView::ToggleVisibleColumn((CDefView *)((char *)this + 72), &v17);
        }
        break;
    }
    DestroyMenu(v9);
  }
  return 0LL;
}
