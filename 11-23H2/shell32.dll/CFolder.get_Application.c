/*
 * XREFs of ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z
 * Callees:
 *     ?_Application@CFolder@@AEAAJPEAPEAUIDispatch@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolder::get_Application(IUnknown **this, struct IDispatch **a2)
{
  _QWORD *v4; // rbx

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  v4 = this + 17;
  if ( !this[17] )
  {
    CFolder::_Application(this, (struct IDispatch **)this + 17);
  }
  if ( *v4 )
  {
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IDispatch **))*v4)(
             *v4,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  }
  else
  {
    return 2147500037LL;
  }
}
