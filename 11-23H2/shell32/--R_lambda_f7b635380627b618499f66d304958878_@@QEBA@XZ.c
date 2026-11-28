/*
 * XREFs of ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x1800AFC58
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJXZ @ 0x1800AFC30 (-Run@-$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AFBD8 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800AFF2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_f7b635380627b618499f66d304958878_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT ItemNamespaceCLSID; // ebx
  void *v4; // rcx
  char v5; // al
  char *v6; // rdi
  HRESULT v7; // eax
  GUID *p_rguid2; // r8
  GUID *v9; // r8
  ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v12; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-40h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  GUID rguid2; // [rsp+48h] [rbp-28h] BYREF
  GUID v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( !v2 )
    return 0LL;
  pidl = 0LL;
  *(_QWORD *)&rguid1.Data1 = &pidl;
  *(_QWORD *)rguid1.Data4 = 0LL;
  v16 = 1;
  ItemNamespaceCLSID = SHGetIDListFromObject(v2, (LPITEMIDLIST *)rguid1.Data4);
  if ( v16 )
  {
    v4 = **(void ***)&rguid1.Data1;
    **(_QWORD **)&rguid1.Data1 = *(_QWORD *)rguid1.Data4;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( ItemNamespaceCLSID < 0 )
    goto LABEL_18;
  v5 = IsUnderControlPanel((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
  v6 = *(char **)(a1 + 8);
  *v6 = v5;
  if ( v5 )
  {
LABEL_13:
    v10 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v10 )
      CoTaskMemFree(v10);
    return 0LL;
  }
  ppv = 0LL;
  v7 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  ItemNamespaceCLSID = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\inc\\darkmodeutil.h",
      (const char *)(unsigned int)v7,
      (int)pidl);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
LABEL_18:
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pidl);
    return (unsigned int)ItemNamespaceCLSID;
  }
  rguid2.Data1 = -121459909;
  *(_DWORD *)&rguid2.Data2 = 1104811964;
  *(_DWORD *)rguid2.Data4 = -1657579369;
  *(_DWORD *)&rguid2.Data4[4] = -2010267779;
  v18 = CLSID_ResultsFolder;
  ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, &rguid1);
  if ( ItemNamespaceCLSID >= 0 )
  {
    p_rguid2 = &rguid2;
    while ( !IsEqualGUID(&rguid1, p_rguid2) )
    {
      p_rguid2 = v9 + 1;
      if ( p_rguid2 == (GUID *)&v19 )
        goto LABEL_12;
    }
    *v6 = 1;
LABEL_12:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    goto LABEL_13;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  v12 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)ItemNamespaceCLSID;
}
