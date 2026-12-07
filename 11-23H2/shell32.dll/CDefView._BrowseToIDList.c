/*
 * XREFs of ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 * Callers:
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z
 * Callees:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_BrowseToIDList(IUnknown **this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( IUnknown_QueryService(this[77], &IID_IShellBrowser, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) < 0 )
  {
    return (unsigned int)CDefView::NavigateToIDList((CDefView *)(this + 6), a2);
  }
  v6 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
         ppvOut,
         a2,
         a3 | 1u);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v6 < 0 )
  {
    return (unsigned int)CDefView::NavigateToIDList((CDefView *)(this + 6), a2);
  }
  return (unsigned int)v6;
}
