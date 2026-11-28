/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180381CF0
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180382150 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Def_InitFileCommands @ 0x1800285A0 (Def_InitFileCommands.c)
 *     Def_InitEditCommands @ 0x18002864C (Def_InitEditCommands.c)
 *     SHPrepareMenuForDefcm @ 0x180078200 (SHPrepareMenuForDefcm.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800AE110 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801B3B28 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?HasClientItems@@YAHPEAUHMENU__@@@Z @ 0x18036EC58 (-HasClientItems@@YAHPEAUHMENU__@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180379D24 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18037CDFC (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z @ 0x180382A64 (-_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z.c)
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180383984 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x180569330 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs @ 0x180645C74 (Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs.c)
 *     SHPrettyMenuForDefcm @ 0x180645FB0 (SHPrettyMenuForDefcm.c)
 *     SHUnprepareMenuForDefcm @ 0x180646018 (SHUnprepareMenuForDefcm.c)
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  HMENU v4; // rbx
  __int64 v9; // rbx
  char v10; // al
  IUnknown **v11; // r14
  int v12; // eax
  char v13; // al
  __int64 v14; // rcx
  int v15; // r15d
  int v16; // ebx
  UINT MenuItemID; // eax
  __int64 v18; // rcx
  void *v20; // [rsp+40h] [rbp-59h] BYREF
  struct IContextMenu *v21; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v23[2]; // [rsp+A0h] [rbp+7h] BYREF

  v4 = (HMENU)*((_QWORD *)this + 91);
  if ( v4 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(v4, item, 1, &mii) )
    {
      if ( mii.hSubMenu == hMenu )
      {
        switch ( mii.wID )
        {
          case 0x8000u:
            _RemoveContextMenuItems(hMenu);
            SHUnprepareMenuForDefcm(hMenu);
            v11 = (IUnknown **)((char *)this + 632);
            IUnknown_SetSite(*((IUnknown **)this + 79), 0LL);
            SafeRelease<IContextMenu>((__int64 *)this + 79);
            v12 = *((_DWORD *)this + 180);
            if ( v12 == 2 )
            {
              v13 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v13, hMenu, 28672, 0, 0LL, 0LL);
              v20 = 0LL;
              CDefView::_CreateSelectionContextMenu(this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v20);
              v14 = *((_QWORD *)this + 75);
              v21 = 0LL;
              (*(void (__fastcall **)(__int64, _QWORD, GUID *, struct IContextMenu **))(*(_QWORD *)v14 + 64LL))(
                v14,
                *((_QWORD *)this + 86),
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v21);
              v23[0] = (struct IContextMenu *)v20;
              v23[1] = v21;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v23);
              SafeRelease<IContextMenu>((__int64 *)&v20);
              SafeRelease<IContextMenu>((__int64 *)&v21);
            }
            else if ( v12 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 75) + 64LL))(
                *((_QWORD *)this + 75),
                *((_QWORD *)this + 86),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 632);
            }
            v15 = SHPrepareMenuForDefcm(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              v16 = 65568;
              if ( GetKeyState(16) < 0 )
                v16 = 65824;
              IUnknown_SetSite(*v11, (IUnknown *)this);
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v16);
            }
            SHPrettyMenuForDefcm(hMenu, v15);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 97), (IUnknown *)this);
            v9 = *((_QWORD *)this + 97);
            v10 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v10, hMenu, 28672, v9, 0, (__int64)this);
            IUnknown_SetSite(*((IUnknown **)this + 97), 0LL);
            CDefView::_SetEditMenus(this, hMenu);
            _SHPrettyMenu(hMenu);
            break;
          case 0x8080u:
            CDefView::_InitViewMenu((IUnknown **)this, hMenu);
            break;
        }
      }
    }
  }
  MenuItemID = GetMenuItemID(hMenu, 0);
  CDefView::_ForwardMenuMessages(
    this,
    MenuItemID,
    0x117u,
    (__int64)hMenu,
    (unsigned __int16)item | ((unsigned __int64)a4 << 16),
    0LL,
    (int *)&v20);
  if ( !(_DWORD)v20 )
  {
    if ( *((_QWORD *)this + 91) )
    {
      if ( *((_QWORD *)this + 113) )
      {
        if ( (unsigned int)HasClientItems(hMenu) )
        {
          v18 = *((_QWORD *)this + 113);
          if ( v18 )
            (*(void (__fastcall **)(__int64, __int64, unsigned __int64, HMENU))(*(_QWORD *)v18 + 24LL))(
              v18,
              7LL,
              ((unsigned __int64)(unsigned __int16)item << 16) | 0x7200,
              hMenu);
        }
      }
    }
  }
  return 0LL;
}
