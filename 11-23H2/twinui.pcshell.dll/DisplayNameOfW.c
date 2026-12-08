/*
 * XREFs of DisplayNameOfW
 * Callers:
 *     ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEFBU_ITEMIDLIST@@KPEAGIPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall DisplayNameOfW(struct IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, WCHAR *a4)
{
  HRESULT result; // eax
  STRRET pstr; // [rsp+30h] [rbp-138h] BYREF

  *a4 = 0;
  result = ((__int64 (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))a1->lpVtbl->GetDisplayNameOf)(
             a1,
             a2,
             a3,
             &pstr);
  if ( result >= 0 )
  {
    return StrRetToBufW(&pstr, a2, a4, 0x104u);
  }
  return result;
}
