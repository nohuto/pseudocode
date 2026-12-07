/*
 * XREFs of ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     SHGetLocalizedName
 *     SHGetLocalizedNameAlloc
 *     SHRemoveLocalizedName
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam_4
 *     SHCreateItemFromParsingName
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
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_LocalizableItem,
             &GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
             a3);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pbc);
  return (unsigned int)v5;
}
