/*
 * XREFs of ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x1802B7640
 * Callers:
 *     ?_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7E80 (-_CanPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x180490408 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x18021314C (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x180277DD4 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?DoesCanonicalVerbExist@@YAHPEAUIContextMenu@@PEBD@Z @ 0x1802B2FB0 (-DoesCanonicalVerbExist@@YAHPEAUIContextMenu@@PEBD@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802B6FBC (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 */

__int64 __fastcall SHIsVerbAvailableOnSelection(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        const CHAR *psz,
        _DWORD *a7)
{
  int v9; // ebx
  HMENU PopupMenu; // rdi
  UINT MenuIndexForCanonicalVerb; // eax
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF

  *a7 = 0;
  v9 = SHGetContextMenuOfSelection(a1, a2, 0, &punk);
  if ( v9 >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      if ( a4
        && ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
             &v15) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, a4);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( SHStrDupA(psz, &ppwsz) >= 0 )
      {
        IContextMenu_SetInvokeVerbs((struct IContextMenu *)punk, (const unsigned __int16 *const *)&ppwsz, 1u);
        CoTaskMemFree(ppwsz);
      }
      IUnknown_SetSite(punk, a1);
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             1LL,
             0x7FFF,
             256);
      if ( v9 >= 0 && (unsigned int)DoesCanonicalVerbExist((struct IContextMenu *)punk, psz) )
      {
        if ( a5 )
        {
          *a7 = 1;
        }
        else
        {
          v9 = SHStrDupA(psz, &ppwsz);
          if ( v9 >= 0 )
          {
            MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(PopupMenu, (struct IContextMenu *)punk, 1u, ppwsz);
            if ( MenuIndexForCanonicalVerb != -1
              && (GetMenuState(PopupMenu, MenuIndexForCanonicalVerb, 0x400u) & 3) == 0 )
            {
              *a7 = 1;
            }
            CoTaskMemFree(ppwsz);
          }
        }
      }
      IUnknown_SetSite(punk, 0LL);
      DestroyMenu(PopupMenu);
    }
    else
    {
      v9 = -2147024882;
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v9;
}
