/*
 * XREFs of ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 * Callees:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z
 *     ?_HasMenuId@@YAHPEAUHMENU__@@I@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CDefView::_InitGroupByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rsi
  HMENU hSubMenu; // rbx
  CDefView *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  int IsGroupAscending; // eax
  CDefView *v10; // rcx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  int v13; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v14[4]; // [rsp+84h] [rbp-45h] BYREF
  _BYTE v15[24]; // [rsp+88h] [rbp-41h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-29h] BYREF

  v2 = (CDefView *)((char *)this + 400);
  if ( (unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( (unsigned int)_HasMenuId(mii.hSubMenu) )
      {
        CDefView::_DeleteMenuItems(v6, hSubMenu, v7, 30210);
      }
      else
      {
        CDefView::_DeleteMenuItems(v6, hSubMenu, v7, 30208);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 18;
        mi.fType = 2048;
        mi.wID = 31490;
        InsertMenuItemW(hSubMenu, 0, 1, &mi);
      }
      CDefView::_AddColumnsToMenu(this, hSubMenu, v8, 30211);
      if ( !CDefView::IsGroupView(v2) )
      {
        DeleteMenu(hSubMenu, 0x7602u, 0);
      }
      if ( CDefView::IsGroupView(v2) )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 169) + 24LL))(
               *((_QWORD *)this + 169),
               v15,
               v14) >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 169) + 216LL))(
               *((_QWORD *)this + 169),
               1LL,
               v15,
               &v13) >= 0
          && v13 != -30212 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v13 + 30211, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        IsGroupAscending = IViewSettings_IsGroupAscending(*((struct IViewSettings **)this + 169));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (IsGroupAscending != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        CDefView::_UnCheckMenuItems(v10, hSubMenu);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 || IsInLibrary(*((IUnknown **)this + 99)) )
  {
    DeleteMenu(hMenu, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(hMenu, 0x7004u, 1u);
  }
  return 1LL;
}
