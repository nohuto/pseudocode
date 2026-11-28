/*
 * XREFs of ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x180048FEC
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180040D1C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___ @ 0x18035BF6C (IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1___.c)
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
  const WCHAR *bstrVal; // rcx
  HRESULT v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  void **p_ppv; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT v24; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  *a3 = 0LL;
  *a4 = 0;
  pvar.vt = 0;
  v7 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
         a2,
         &PKEY_PropList_StatusIcons,
         &pvar);
  v8 = v7;
  if ( v7 < 0 )
  {
    v15 = (unsigned int)v7;
    v16 = 3382LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)v15,
      (int)p_ppv);
    goto LABEL_13;
  }
  if ( (pvar.vt != 31 || !pvar.hVal.QuadPart) && pvar.vt != 8 )
  {
    v8 = -2147023728;
    v15 = 2147943568LL;
    v16 = 3383LL;
    goto LABEL_17;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( pvar.vt != 31 && pvar.vt != 8 || (bstrVal = pvar.bstrVal) == 0LL )
    bstrVal = &pszStart;
  v10 = PSGetPropertyDescriptionListFromString(bstrVal, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3A,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v10,
      (int)p_ppv);
    goto LABEL_12;
  }
  v22 = 0LL;
  v11 = ppv;
  v12 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppv;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v13 = v12(v11, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v22);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3392LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v13,
      (int)p_ppv);
    goto LABEL_11;
  }
  if ( (*(unsigned int (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 56LL))(v22, &PKEY_StorageProviderCustomStates) )
    goto LABEL_9;
  v13 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v22 + 64LL))(v22, &PKEY_StorageProviderCustomStates);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3397LL;
    goto LABEL_32;
  }
  v24.vt = 0;
  v18 = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))a2->lpVtbl->GetValue)(
          a2,
          &PKEY_StorageProviderCustomStates,
          &v24);
  v8 = v18;
  if ( v18 < 0 )
  {
    v19 = 3400LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v18,
      (int)p_ppv);
    PropVariantClear(&v24);
    goto LABEL_11;
  }
  if ( v24.vt )
  {
    p_ppv = &ppv;
    v18 = IterateOverStorageProviderCustomStatesPropDesc__lambda_24648bbc0f64d14edf6b9429f17effa1_(&v24, &p_ppv);
    v8 = v18;
    if ( v18 < 0 )
    {
      v19 = 3413LL;
      goto LABEL_29;
    }
  }
  PropVariantClear(&v24);
LABEL_9:
  v13 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyDescriptionList **))ppv)(
          ppv,
          &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
          a3);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = 3417LL;
    goto LABEL_32;
  }
  ((void (__fastcall *)(_QWORD, unsigned int *))(*a3)->lpVtbl->GetCount)(*a3, a4);
  v8 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_13:
  PropVariantClear(&pvar);
  return v8;
}
