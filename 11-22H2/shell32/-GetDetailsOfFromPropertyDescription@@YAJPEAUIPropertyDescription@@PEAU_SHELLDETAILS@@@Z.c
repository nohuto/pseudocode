/*
 * XREFs of ?GetDetailsOfFromPropertyDescription@@YAJPEAUIPropertyDescription@@PEAU_SHELLDETAILS@@@Z @ 0x180432308
 * Callers:
 *     ?GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@Z @ 0x180432414 (-GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x180432798 (-GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z.c)
 */

__int64 __fastcall GetDetailsOfFromPropertyDescription(struct IPropertyDescription *a1, struct _SHELLDETAILS *a2)
{
  HRESULT v4; // edi
  int v5; // eax
  union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *p_pOleStr; // rdx
  int v8; // [rsp+20h] [rbp-38h] BYREF
  LPCWSTR psz; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-28h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IPropertyDescription *, _BYTE *))a1->lpVtbl->GetPropertyKey)(a1, v10);
  if ( v4 >= 0 )
  {
    GetListViewFlagsFromPropertyDescription(a1, 3, &v8);
    a2->fmt = v8;
    ((void (__fastcall *)(struct IPropertyDescription *, int *))a1->lpVtbl->GetDefaultColumnWidth)(a1, &a2->cxChar);
    v5 = ((__int64 (__fastcall *)(struct IPropertyDescription *, LPCWSTR *))a1->lpVtbl->GetDisplayName)(a1, &psz);
    a2->str.uType = 0;
    p_pOleStr = (union _STRRET::$CBA4CBE4EE73FCDBDFD08B2527F2F26D *)&a2->str.pOleStr;
    if ( v5 < 0 )
    {
      return (unsigned int)SHStrDupW(&pszStart, &p_pOleStr->pOleStr);
    }
    else
    {
      v4 = SHStrDupW(psz, &p_pOleStr->pOleStr);
      CoTaskMemFree((LPVOID)psz);
    }
  }
  return (unsigned int)v4;
}
