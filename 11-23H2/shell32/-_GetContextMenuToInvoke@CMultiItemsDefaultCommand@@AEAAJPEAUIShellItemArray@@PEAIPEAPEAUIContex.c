/*
 * XREFs of ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x180311100
 * Callers:
 *     ?Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030CF60 (-Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801A4EE8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x18030EEB4 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 */

__int64 __fastcall CMultiItemsDefaultCommand::_GetContextMenuToInvoke(
        CMultiItemsDefaultCommand *this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        struct IContextMenu **a4)
{
  int v7; // edi
  HMENU PopupMenu; // rbx
  UINT MenuDefaultItem; // eax
  unsigned int v10; // esi
  IUnknown *punk; // [rsp+40h] [rbp-198h] BYREF
  WCHAR pszStr2[80]; // [rsp+50h] [rbp-188h] BYREF
  WCHAR pszStr1[80]; // [rsp+F0h] [rbp-E8h] BYREF

  v7 = -2147467259;
  if ( (int)SHGetContextMenuOfSelection(*((struct IUnknown **)this + 1), a2, 0x10u, &punk) < 0 )
    goto LABEL_11;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 1));
    if ( ((int (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           0x7FFF,
           1) >= 0 )
    {
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      v10 = MenuDefaultItem;
      if ( MenuDefaultItem != -1
        && (int)ContextMenu_GetCommandStringVerb((struct IContextMenu *)punk, MenuDefaultItem - 1, (char *)pszStr1, 80) >= 0
        && (int)ContextMenu_GetCommandStringVerb(
                  *((struct IContextMenu **)this + 7),
                  *((_DWORD *)this + 18) - 1,
                  (char *)pszStr2,
                  80) >= 0
        && !StrCmpICW(pszStr1, pszStr2) )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IContextMenu **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_000214e4_0000_0000_c000_000000000046,
               a4);
        *a3 = v10;
      }
    }
    IUnknown_SetSite(punk, 0LL);
    DestroyMenu(PopupMenu);
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  if ( v7 < 0 )
  {
LABEL_11:
    v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IContextMenu **))this + 7))(
           *((_QWORD *)this + 7),
           &GUID_000214e4_0000_0000_c000_000000000046,
           a4);
    *a3 = *((_DWORD *)this + 18);
  }
  return (unsigned int)v7;
}
