/*
 * XREFs of ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetParentAndChildIDListFromItem
 */

__int64 __fastcall SHInvokeCommandOnItem(const WCHAR *pszPath, DWORD dwAttrb, struct IShellItem *a3)
{
  int ParentAndChildIDListFromItem; // ebx
  LPVOID pv; // [rsp+50h] [rbp-38h] BYREF
  struct IShellFolder *v8; // [rsp+58h] [rbp-30h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a3,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = _InvokeCommandOnChildIDs(
                                     pszPath,
                                     dwAttrb,
                                     v8,
                                     (const struct _ITEMID_CHILD *const *)&pv,
                                     1u);
    CoTaskMemFree(pv);
    ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
