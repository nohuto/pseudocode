/*
 * XREFs of ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180311A78
 * Callers:
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180314124 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetLinkTargetFromLink(struct IShellItem *a1, struct IBindCtx *a2, LPITEMIDLIST *a3)
{
  HRESULT v4; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  punk = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, IUnknown **))a1->lpVtbl->BindToHandler)(
         a1,
         a2,
         &BHID_LinkTargetItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &punk);
  if ( v4 >= 0 )
    v4 = SHGetIDListFromObject(punk, a3);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  return (unsigned int)v4;
}
