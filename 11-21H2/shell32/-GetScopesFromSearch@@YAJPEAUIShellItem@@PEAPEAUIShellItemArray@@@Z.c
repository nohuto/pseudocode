/*
 * XREFs of ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180228014
 * Callers:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180227E94 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180227F68 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall GetScopesFromSearch(struct IShellItem *a1, struct IShellItemArray **a2)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT ScopeFromUnknown; // ebx
  const struct _GUID *v6; // rdx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, GUID *, __int64 *); // rdi
  unsigned int v9; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, GUID *, __int64 *); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  void *v19; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v20; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-10h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  ScopeFromUnknown = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IUnknown **))BindToHandler)(
                       a1,
                       0LL,
                       &BHID_SFObject,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v20);
  if ( ScopeFromUnknown >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    ScopeFromUnknown = GetScopeFromUnknown(v20, v6, &v19);
    if ( ScopeFromUnknown >= 0 )
    {
      v16 = 0LL;
      v7 = v19;
      v8 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v19 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v16);
      ScopeFromUnknown = v8(v7, 0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v16);
      if ( ScopeFromUnknown >= 0 )
      {
        ScopeFromUnknown = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v21);
        if ( ScopeFromUnknown >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
          ScopeFromUnknown = CoCreateInstance(
                               &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
                               0LL,
                               1u,
                               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                               &ppv);
          v9 = 0;
          if ( ScopeFromUnknown >= 0 )
          {
            while ( v9 < v21 )
            {
              v18 = 0LL;
              v10 = v16;
              v11 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 32LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
              ScopeFromUnknown = v11(v10, v9, &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v18);
              if ( ScopeFromUnknown >= 0 )
              {
                v17 = 0LL;
                v12 = v18;
                v13 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v18 + 120LL);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
                ScopeFromUnknown = v13(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
                if ( ScopeFromUnknown >= 0 )
                  ScopeFromUnknown = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v17);
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
              ++v9;
              if ( ScopeFromUnknown < 0 )
                goto LABEL_14;
            }
            ScopeFromUnknown = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                                 ppv,
                                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                 a2);
          }
LABEL_14:
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
  return (unsigned int)ScopeFromUnknown;
}
