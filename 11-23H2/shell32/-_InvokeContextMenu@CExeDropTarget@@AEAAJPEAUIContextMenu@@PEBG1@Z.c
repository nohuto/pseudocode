/*
 * XREFs of ?_InvokeContextMenu@CExeDropTarget@@AEAAJPEAUIContextMenu@@PEBG1@Z @ 0x18044EB24
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18044E380 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x18044E9D0 (-_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExeDropTarget::_InvokeContextMenu(
        CExeDropTarget *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int inited; // ebx
  CExeDropTarget *v8; // rcx
  HMENU PopupMenu; // rdi
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-B8h] BYREF
  struct _CMINVOKECOMMANDINFOEX v13; // [rsp+50h] [rbp-A8h] BYREF

  inited = -2147024882;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CExeDropTarget::_InitICIX(v8, a3, a4, &v13, &hMem);
    if ( inited >= 0 )
    {
      inited = ((__int64 (__fastcall *)(struct IContextMenu *, HMENU, _QWORD, __int64, int, int))a2->lpVtbl->QueryContextMenu)(
                 a2,
                 PopupMenu,
                 0LL,
                 1LL,
                 0x7FFF,
                 1);
      if ( inited >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
          v13.lpVerb = (LPCSTR)1;
        else
          v13.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        inited = ((__int64 (__fastcall *)(struct IContextMenu *, struct _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
                   a2,
                   &v13);
      }
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return (unsigned int)inited;
}
