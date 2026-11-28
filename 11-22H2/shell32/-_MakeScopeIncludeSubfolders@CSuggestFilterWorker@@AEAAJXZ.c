/*
 * XREFs of ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18042B728
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B510 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A9818 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18028C61C (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A4BDC (ReplaceSearchIDListScope.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x18036F760 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180429AEC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 */

__int64 __fastcall CSuggestFilterWorker::_MakeScopeIncludeSubfolders(LPCITEMIDLIST *this)
{
  int ScopeFromLibraryDescription; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  const struct _GUID *v5; // rdx
  int ScopeFromUnknown; // ebx
  __int64 v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h]
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v11; // [rsp+48h] [rbp-28h] BYREF
  void *v12; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v14; // [rsp+60h] [rbp-10h] BYREF

  ScopeFromLibraryDescription = SHCreateItemFromIDList(this[13], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( ScopeFromLibraryDescription >= 0 )
  {
    if ( HasWordWheel((struct IShellItem *)ppv) )
      goto LABEL_18;
    ScopeFromLibraryDescription = CoCreateInstance(
                                    &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                                    0LL,
                                    1u,
                                    &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                                    &v14);
    if ( ScopeFromLibraryDescription < 0 )
      goto LABEL_18;
    v12 = 0LL;
    if ( IsLibrary((struct IShellItem *)ppv) )
    {
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
                                      ppv,
                                      0LL,
                                      &BHID_SFObject,
                                      &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
      if ( ScopeFromLibraryDescription < 0 )
        goto LABEL_17;
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(
                                      (__int64)v11,
                                      v3,
                                      (struct IShellItem *)ppv,
                                      v4,
                                      (__int64)&v11,
                                      v8,
                                      v9,
                                      (IUnknown **)&v12);
      ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
    }
    else
    {
      if ( SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&v11) >= 0 )
      {
        ScopeFromUnknown = GetScopeFromUnknown(v11, v5, &v12);
        ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
        if ( ScopeFromUnknown >= 0 )
          goto LABEL_12;
      }
      ScopeFromLibraryDescription = STORAGE_SHCreateShellItemArrayFromShellItem(
                                      ppv,
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      &pv);
      if ( ScopeFromLibraryDescription < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)ScopeFromLibraryDescription;
      }
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(LPVOID, LPVOID, GUID *, void **))(*(_QWORD *)v14 + 32LL))(
                                      v14,
                                      pv,
                                      &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      &v12);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    if ( ScopeFromLibraryDescription >= 0 )
    {
LABEL_12:
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(
                                      ppv,
                                      0LL,
                                      &pv);
      if ( ScopeFromLibraryDescription >= 0 )
      {
        ScopeFromLibraryDescription = ReplaceSearchIDListScope(
                                        (const struct _ITEMIDLIST_ABSOLUTE *)this[13],
                                        8,
                                        1,
                                        (const WCHAR *)pv,
                                        v12,
                                        0LL,
                                        (ITEMIDLIST **)&v11);
        if ( ScopeFromLibraryDescription >= 0 )
        {
          CoTaskMemFree((LPVOID)this[13]);
          this[13] = (LPCITEMIDLIST)v11;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)ScopeFromLibraryDescription;
}
