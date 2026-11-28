/*
 * XREFs of ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x1803A9AC4
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A989C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180227F68 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x1802296E8 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x18024A5C4 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x180262158 (ReplaceSearchIDListScope.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1803A7DBC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 */

__int64 __fastcall CSuggestFilterWorker::_MakeScopeIncludeSubfolders(LPCITEMIDLIST *this)
{
  int ScopeFromLibraryDescription; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  const struct _GUID *v5; // rdx
  int ScopeFromUnknown; // ebx
  __int64 v7; // r8
  __int64 v9; // [rsp+28h] [rbp-48h]
  struct _ITEMIDLIST_ABSOLUTE **v10; // [rsp+30h] [rbp-40h]
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v12; // [rsp+48h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v15; // [rsp+60h] [rbp-10h] BYREF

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
                                    &v15);
    if ( ScopeFromLibraryDescription < 0 )
      goto LABEL_18;
    v13 = 0LL;
    if ( (unsigned int)IsLibrary((struct IShellItem *)ppv) )
    {
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
                                      ppv,
                                      0LL,
                                      &BHID_SFObject,
                                      &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
      if ( ScopeFromLibraryDescription < 0 )
        goto LABEL_17;
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(
                                      (__int64)v12,
                                      v3,
                                      (struct IShellItem *)ppv,
                                      v4,
                                      (__int64)&v12,
                                      v9,
                                      (__int64)v10,
                                      (IUnknown **)&v13);
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
    else
    {
      if ( SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&v12) >= 0 )
      {
        ScopeFromUnknown = GetScopeFromUnknown(v12, v5, &v13);
        ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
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
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)ScopeFromLibraryDescription;
      }
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(LPVOID, LPVOID, GUID *, void **))(*(_QWORD *)v15 + 32LL))(
                                      v15,
                                      pv,
                                      &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      &v13);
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
                                        (struct _ITEMIDLIST_ABSOLUTE *)this[13],
                                        8,
                                        v7,
                                        (const WCHAR *)pv,
                                        v13,
                                        0LL,
                                        (ITEMIDLIST **)&v12);
        if ( ScopeFromLibraryDescription >= 0 )
        {
          CoTaskMemFree((LPVOID)this[13]);
          this[13] = (LPCITEMIDLIST)v12;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)ScopeFromLibraryDescription;
}
