/*
 * XREFs of ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037E930
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F15C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800AE110 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801B3B28 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18036FE5C (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x18037AF9C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 */

__int64 __fastcall CDefView::_InitArrangeByMenu(IUnknown *punkSite, HMENU hMenu, __int64 a3)
{
  CDefView *v5; // rcx
  __int64 v6; // r8
  HMENU hSubMenu; // rdi
  IUnknown **v8; // rsi
  IUnknown *v10; // [rsp+40h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-31h] BYREF
  void *v12; // [rsp+50h] [rbp-29h] BYREF
  void *ppv; // [rsp+58h] [rbp-21h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-19h] BYREF

  if ( IsInLibrary((IUnknown *)punkSite[99].lpVtbl, (__int64)hMenu, a3) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7006u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v5, mii.hSubMenu, v6, -1);
      if ( SHCreateItemFromParsingName(
             L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}\\{ab0b0ad7-8dbb-470f-998d-4999464ae6de}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFObject,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &punk) >= 0 )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[3].AddRef)(punk, &v10) >= 0 )
          {
            IUnknown_SetSite(v10, (IUnknown *)punkSite[18].lpVtbl);
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_EnumExplorerCommandOnMenu,
                   0LL,
                   &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
                   &v12) >= 0 )
            {
              if ( (*(int (__fastcall **)(void *, IUnknown *))(*(_QWORD *)v12 + 24LL))(v12, v10) >= 0 )
              {
                v8 = (IUnknown **)&punkSite[179];
                IUnknown_SetSite((IUnknown *)punkSite[179].lpVtbl, 0LL);
                SafeRelease<IContextMenu>((__int64 *)&punkSite[179]);
                if ( (**(int (__fastcall ***)(void *, GUID *, IUnknown *))v12)(
                       v12,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       punkSite + 179) >= 0 )
                {
                  IUnknown_SetSite(*v8, punkSite);
                  ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))(*v8)->lpVtbl[1].QueryInterface)(
                    *v8,
                    hSubMenu,
                    0LL,
                    31744LL,
                    31791,
                    0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
            IUnknown_SetSite(v10, 0LL);
            ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    DeleteMenu(hMenu, 0x7006u, 0);
  }
  return 1LL;
}
