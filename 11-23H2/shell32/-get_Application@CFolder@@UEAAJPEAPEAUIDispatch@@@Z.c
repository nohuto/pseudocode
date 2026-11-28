/*
 * XREFs of ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180661EC0
 * Callers:
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18065AB20 (-get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18065D140 (-get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18065E6A0 (-get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180663010 (-get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z @ 0x1806618F8 (-_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z.c)
 */

__int64 __fastcall CFolder::get_Application(IUnknown **this, struct IDispatch **a2)
{
  _QWORD *v4; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v4 = this + 17;
  if ( !this[17] )
    CFolder::_Application(this, (struct IDispatch **)this + 17);
  if ( *v4 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IDispatch **))*v4)(
             *v4,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  else
    return 2147500037LL;
}
