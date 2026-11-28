/*
 * XREFs of ??R_lambda_d0256a6651436033518fd42b4fbcf8fe_@@QEBAJXZ @ 0x1800BB348
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@J@details@wil@@UEAAJXZ @ 0x1800BB320 (-Run@-$functor_wrapper_other@AEAV_lambda_d0256a6651436033518fd42b4fbcf8fe_@@J@details@wil@@UEAAJ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB4B4 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BB720 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _lambda_d0256a6651436033518fd42b4fbcf8fe_::operator()(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT ItemNamespaceCLSID; // ebx
  void *v4; // rcx
  bool v5; // al
  bool *v6; // rdi
  HRESULT v7; // eax
  __int64 *v8; // rcx
  __int64 v9; // rax
  ITEMIDLIST *v10; // rcx
  ITEMIDLIST *v12; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v15; // [rsp+30h] [rbp-40h] BYREF
  char v16; // [rsp+40h] [rbp-30h]
  _DWORD v17[4]; // [rsp+48h] [rbp-28h] BYREF
  GUID v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( !v2 )
    return 0LL;
  pidl = 0LL;
  *(_QWORD *)&v15.Data1 = &pidl;
  *(_QWORD *)v15.Data4 = 0LL;
  v16 = 1;
  ItemNamespaceCLSID = SHGetIDListFromObject(v2, (LPITEMIDLIST *)v15.Data4);
  if ( v16 )
  {
    v4 = **(void ***)&v15.Data1;
    **(_QWORD **)&v15.Data1 = *(_QWORD *)v15.Data4;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( ItemNamespaceCLSID >= 0 )
  {
    v5 = IsUnderControlPanel((const struct _ITEMIDLIST_ABSOLUTE *)pidl);
    v6 = *(bool **)(a1 + 8);
    *v6 = v5;
    if ( v5 )
    {
LABEL_15:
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
        (int)"Shell\\inc\\darkmodeutil.h",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v17[0] = -121459909;
      v17[1] = 1104811964;
      v17[2] = -1657579369;
      v17[3] = -2010267779;
      v18 = CLSID_ResultsFolder;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((struct IShellItem *)ppv, &v15);
      if ( ItemNamespaceCLSID >= 0 )
      {
        v8 = (__int64 *)v17;
        while ( 1 )
        {
          v9 = *(_QWORD *)&v15.Data1 - *v8;
          if ( *(_QWORD *)&v15.Data1 == *v8 )
            v9 = *(_QWORD *)v15.Data4 - v8[1];
          if ( !v9 )
            break;
          v8 += 2;
          if ( v8 == &v19 )
            goto LABEL_14;
        }
        *v6 = 1;
LABEL_14:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        goto LABEL_15;
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  v12 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)ItemNamespaceCLSID;
}
