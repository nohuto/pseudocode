/*
 * XREFs of ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180070E5C
 * Callers:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180070D90 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180071970 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18007475C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180074C84 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800B8C18 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1800DB38C (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z @ 0x180063C84 (-_MergeViewMenu@CDefView@@AEAAXPEAUHMENU__@@0@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180071180 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     Shell_MergeMenus @ 0x18009D540 (Shell_MergeMenus.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_SetUpMenus(CDefView *this, int a2)
{
  HMENU Menu; // rax
  HMENU v5; // rsi
  __int64 v6; // rcx
  HMENU v7; // rax
  HMENU v8; // rbp
  HMENU v9; // rbx
  HMENU v10; // rax
  HMENU v11; // rbx
  HMENU v12; // rax
  HMENU v13; // rax
  CDefView *v14; // rcx
  HMENU v15; // rbx
  HMENU v16; // rax
  int MenuItemCount; // eax
  __int64 v18; // rcx
  HMENU MenuW; // rax
  HMENU SubMenu; // rbx
  HMENU v21; // rax
  HMENU v22; // rbx
  HMENU v23; // rax
  HMENU v24; // [rsp+30h] [rbp-58h] BYREF
  int v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+3Ch] [rbp-4Ch]
  int v27; // [rsp+40h] [rbp-48h]
  __int64 v28; // [rsp+48h] [rbp-40h]
  __int128 v29; // [rsp+50h] [rbp-38h] BYREF
  int v30; // [rsp+60h] [rbp-28h]
  int v31; // [rsp+64h] [rbp-24h]

  if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
    return;
  if ( !*((_QWORD *)this + 77) )
    return;
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  v5 = Menu;
  if ( !Menu )
    return;
  v6 = *((_QWORD *)this + 77);
  v30 = 0;
  v31 = 0;
  *((_QWORD *)this + 91) = Menu;
  v29 = 0LL;
  (*(void (__fastcall **)(__int64, HMENU, __int128 *))(*(_QWORD *)v6 + 40LL))(v6, Menu, &v29);
  if ( a2 != 2 )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD9);
    v8 = MenuW;
    if ( !MenuW )
      goto LABEL_9;
    SubMenu = GetSubMenu(MenuW, 0);
    v21 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v21, SubMenu, 0, 0, 0xFFFFFFFF, 3u);
    v22 = GetSubMenu(v8, 1);
    v23 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v23, v22, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
    goto LABEL_8;
  }
  v7 = LoadMenuW(g_hinst, (LPCWSTR)0xD8);
  v8 = v7;
  if ( v7 )
  {
    v9 = GetSubMenu(v7, 0);
    v10 = (HMENU)SHGetMenuFromID(v5, 0x8000LL);
    Shell_MergeMenus(v10, v9, 0, 0, 0xFFFFFFFF, 7u);
    v11 = GetSubMenu(v8, 1);
    v12 = (HMENU)SHGetMenuFromID(v5, 32832LL);
    Shell_MergeMenus(v12, v11, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
LABEL_8:
    v13 = GetSubMenu(v8, 2);
    CDefView::_MergeViewMenu(v14, v5, v13);
    v15 = GetSubMenu(v8, 3);
    v16 = (HMENU)SHGetMenuFromID(v5, 33024LL);
    Shell_MergeMenus(v16, v15, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(v8);
  }
LABEL_9:
  MenuItemCount = GetMenuItemCount(v5);
  v18 = *((_QWORD *)this + 113);
  v25 = MenuItemCount - 1;
  v24 = v5;
  v26 = 29184;
  v27 = 29439;
  v28 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HMENU *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, 0LL, &v24);
  (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD))(**((_QWORD **)this + 77) + 48LL))(
    *((_QWORD *)this + 77),
    v5,
    0LL,
    *((_QWORD *)this + 87));
}
