/*
 * XREFs of ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802B8678
 * Callers:
 *     SHGetLocalizedName @ 0x1802B9AC0 (SHGetLocalizedName.c)
 *     SHGetLocalizedNameAlloc @ 0x1802B9B80 (SHGetLocalizedNameAlloc.c)
 *     SHRemoveLocalizedName @ 0x1802BA080 (SHRemoveLocalizedName.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1802B75EC (BindCtx_CreateWithObjectParam_4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetLocalizableItemFromPath(PCWSTR pszPath, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  pbc = 0LL;
  v5 = BindCtx_CreateWithObjectParam_4((__int64)pszPath, (__int64)a2, &pbc);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_LocalizableItem,
             &GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
             a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pbc);
  return (unsigned int)v5;
}
