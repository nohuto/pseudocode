/*
 * XREFs of ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1802768D4
 * Callers:
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180276840 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1801A067E (-_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z @ 0x180273C98 (-IContextMenu_SetInvokeVerbs@@YAJPEAUIContextMenu@@QEBQEBGI@Z.c)
 */

__int64 __fastcall CShellExecute::_InvokeInProcExec(const unsigned __int16 **this, struct IContextMenu *a2)
{
  int inited; // edi
  HMENU PopupMenu; // rbp
  int v6; // edi
  int v7; // r14d
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-B8h] BYREF
  _CMINVOKECOMMANDINFOEX v11; // [rsp+50h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CShellExecute::_InitICIX((CShellExecute *)this, &v11, &hMem);
    if ( inited >= 0 )
    {
      if ( v11.lpVerb && *v11.lpVerb )
      {
        v6 = 2048;
        IContextMenu_SetInvokeVerbs(a2, this + 12, 1u);
        v7 = 0;
      }
      else
      {
        v7 = 1;
        v6 = 1;
      }
      IUnknown_SetSite((IUnknown *)a2, (IUnknown *)this);
      inited = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, int))a2->lpVtbl->QueryContextMenu)(
                 a2,
                 PopupMenu,
                 0LL,
                 1LL,
                 0x7FFF,
                 v6);
      if ( inited >= 0 )
      {
        if ( v7 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem == -1 )
            v11.lpVerb = 0LL;
          else
            v11.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        }
        inited = ((__int64 (__fastcall *)(struct IContextMenu *, _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
                   a2,
                   &v11);
      }
      IUnknown_SetSite((IUnknown *)a2, 0LL);
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
