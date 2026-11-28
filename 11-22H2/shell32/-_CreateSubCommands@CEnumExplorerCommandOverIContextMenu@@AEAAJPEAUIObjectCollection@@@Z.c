/*
 * XREFs of ?_CreateSubCommands@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@@Z @ 0x18040AAA0
 * Callers:
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ @ 0x18040AD80 (-_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18040AC0C (-_CreateSubCommandsFromHMENU@CEnumExplorerCommandOverIContextMenu@@AEAAJPEAUIObjectCollection@@P.c)
 */

int __fastcall CEnumExplorerCommandOverIContextMenu::_CreateSubCommands(
        CEnumExplorerCommandOverIContextMenu *this,
        struct IObjectCollection *a2)
{
  HMENU PopupMenu; // rax
  HMENU v5; // rcx
  HMENU v6; // rdi
  int result; // eax
  CEnumExplorerCommandOverIContextMenu *v8; // rcx
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v10[8]; // [rsp+90h] [rbp-18h] BYREF

  PopupMenu = CreatePopupMenu();
  v5 = (HMENU)*((_QWORD *)this + 7);
  v6 = PopupMenu;
  *((_QWORD *)this + 7) = 0LL;
  if ( v5 )
    DestroyMenu(v5);
  *((_QWORD *)this + 7) = v6;
  if ( v6 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               *((_QWORD *)this + 7),
               0LL,
               1LL,
               0x7FFF,
               256);
    if ( result >= 0 )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(*((HMENU *)this + 7), 0, 1024, &mii) || (result = ResultFromKnownLastError(), result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, HMENU, _QWORD, _BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                   *((_QWORD *)this + 6),
                   279LL,
                   mii.hSubMenu,
                   0LL,
                   v10);
        if ( result >= 0 )
          return CEnumExplorerCommandOverIContextMenu::_CreateSubCommandsFromHMENU(
                   v8,
                   a2,
                   *((struct IContextMenu3 **)this + 6),
                   mii.hSubMenu);
      }
    }
  }
  return result;
}
