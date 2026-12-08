/*
 * XREFs of ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_RemoveContextMenuItems@@YAXPEAUHMENU__@@@Z
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z
 *     ?HasClientItems@@YAHPEAUHMENU__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs
 *     Def_InitEditCommands
 *     Def_InitFileCommands
 *     memset_0
 *     SHPrepareMenuForDefcm
 *     SHPrettyMenuForDefcm
 *     SHUnprepareMenuForDefcm
 */

__int64 __fastcall CDefView::_OnInitMenuPopup(CDefView *this, HMENU hMenu, UINT item, unsigned __int16 a4)
{
  HMENU v4; // rbx
  struct IDropTarget *v9; // rbx
  char v10; // al
  IUnknown **v11; // r14
  int v12; // eax
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // r15d
  int v18; // ebx
  UINT MenuItemID; // eax
  __int64 v20; // rcx
  void *v22; // [rsp+40h] [rbp-59h] BYREF
  IUnknown v23; // [rsp+48h] [rbp-51h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-49h] BYREF
  struct IContextMenu *v25[2]; // [rsp+A0h] [rbp+7h] BYREF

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
            SafeRelease<IContextMenu>((IUnknown *)this + 79);
            v12 = *((_DWORD *)this + 180);
            if ( v12 == 2 )
            {
              v13 = CDefView::_AttributesFromSelection(this, 0x74u);
              Def_InitFileCommands(v13, hMenu, 28672, 0, 0LL, 0LL);
              v22 = 0LL;
              CDefView::_CreateSelectionContextMenu((void **)this, 0, &GUID_000214e4_0000_0000_c000_000000000046, &v22);
              v14 = *((_QWORD *)this + 75);
              v23.lpVtbl = 0LL;
              (*(void (__fastcall **)(__int64, _QWORD, GUID *, IUnknown *))(*(_QWORD *)v14 + 64LL))(
                v14,
                *((_QWORD *)this + 86),
                &GUID_000214e4_0000_0000_c000_000000000046,
                &v23);
              v25[0] = (struct IContextMenu *)v22;
              v25[1] = (struct IContextMenu *)v23.lpVtbl;
              Create_ContextMenuOnContextMenuArrayNoDuplicateVerbs(v25, v15, v16, (_QWORD *)this + 79);
              SafeRelease<IContextMenu>((IUnknown *)&v22);
              SafeRelease<IContextMenu>(&v23);
            }
            else if ( v12 == 1 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 75) + 64LL))(
                *((_QWORD *)this + 75),
                *((_QWORD *)this + 86),
                &GUID_000214e4_0000_0000_c000_000000000046,
                (char *)this + 632);
            }
            v17 = SHPrepareMenuForDefcm(hMenu, 0, 0, 0x7700u, 30976);
            if ( *v11 )
            {
              v18 = 65568;
              if ( GetKeyState(16) < 0 )
              {
                v18 = 65824;
              }
              IUnknown_SetSite(*v11, (IUnknown *)this);
              ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))(*v11)->lpVtbl[1].QueryInterface)(
                *v11,
                hMenu,
                0LL,
                30464LL,
                30976,
                v18);
            }
            SHPrettyMenuForDefcm(hMenu, 0, 0x7700u, 30976, v17);
            break;
          case 0x8040u:
            IUnknown_SetSite(*((IUnknown **)this + 97), (IUnknown *)this);
            v9 = (struct IDropTarget *)*((_QWORD *)this + 97);
            v10 = CDefView::_AttributesFromSelection(this, 3u);
            Def_InitEditCommands(v10, hMenu, 28672, v9, 0, (struct IUnknown *)this);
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
    (int *)&v22);
  if ( !(_DWORD)v22 )
  {
    if ( *((_QWORD *)this + 91) )
    {
      if ( *((_QWORD *)this + 113) )
      {
        if ( (unsigned int)HasClientItems(hMenu) )
        {
          v20 = *((_QWORD *)this + 113);
          if ( v20 )
          {
            (*(void (__fastcall **)(__int64, __int64, unsigned __int64, HMENU))(*(_QWORD *)v20 + 24LL))(
              v20,
              7LL,
              ((unsigned __int64)(unsigned __int16)item << 16) | 0x7200,
              hMenu);
          }
        }
      }
    }
  }
  return 0LL;
}
