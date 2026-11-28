/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x1801B69D6
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800158E0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___ @ 0x1801B5C7C (IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CIconListControl::_GetPropertyDescriptionListFromStore(
        CIconListControl *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList **a3,
        unsigned int *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  const WCHAR *bstrVal; // rcx
  HRESULT v12; // eax
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, GUID *, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  void **p_ppv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT v23; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0;
  v23.vt = 0;
  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_PropList_StatusIcons,
         &v23);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (v23.vt != 31 || !v23.hVal.QuadPart) && v23.vt != 8 )
    {
      v8 = -2147023728;
      v9 = 2147943568LL;
      v10 = 3383LL;
      goto LABEL_7;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( v23.vt != 31 && v23.vt != 8 || (bstrVal = v23.bstrVal) == 0LL )
      bstrVal = &pszStart;
    v12 = PSGetPropertyDescriptionListFromString(bstrVal, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3A,
        (int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_32;
    }
    v22 = 0LL;
    v13 = ppv;
    v14 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    v15 = v14(v13, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v22);
    v8 = v15;
    if ( v15 < 0 )
    {
      v16 = 3392LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v15);
LABEL_18:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      goto LABEL_14;
    }
    if ( !(*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 56LL))(
            v22,
            &PKEY_StorageProviderCustomStates) )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 64LL))(v22, &PKEY_StorageProviderCustomStates);
      v8 = v15;
      if ( v15 < 0 )
      {
        v16 = 3397LL;
        goto LABEL_17;
      }
      pvar.vt = 0;
      v17 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
              a2,
              &PKEY_StorageProviderCustomStates,
              &pvar);
      v8 = v17;
      if ( v17 < 0 )
      {
        v18 = 3400LL;
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v17);
        PropVariantClear(&pvar);
        goto LABEL_18;
      }
      if ( pvar.vt )
      {
        p_ppv = &ppv;
        v17 = IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1_(
                (__int64)&pvar,
                (__int64)&p_ppv);
        v8 = v17;
        if ( v17 < 0 )
        {
          v18 = 3413LL;
          goto LABEL_24;
        }
      }
      PropVariantClear(&pvar);
    }
    v15 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyDescriptionList **))ppv)(
            ppv,
            &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
            a3);
    v8 = v15;
    if ( v15 >= 0 )
    {
      ((void (__fastcall *)(_QWORD, unsigned int *))(*a3)->lpVtbl->GetCount)(*a3, a4);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v8 = 0;
      goto LABEL_32;
    }
    v16 = 3417LL;
    goto LABEL_17;
  }
  v9 = (unsigned int)v7;
  v10 = 3382LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\docpropcontrols.cpp", (const char *)v9);
LABEL_32:
  PropVariantClear(&v23);
  return v8;
}
