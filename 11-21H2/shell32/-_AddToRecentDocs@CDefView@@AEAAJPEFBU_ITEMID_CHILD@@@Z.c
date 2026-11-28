/*
 * XREFs of ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180235B5C
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18022DC30 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800B91B4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::_AddToRecentDocs(CDefView *this, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, GUID *, void **); // rbx
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, GUID *, __int64 *); // rsi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, void *, GUID *, __int64 *); // rsi
  int v16; // eax
  const ITEMIDLIST *v17; // rax
  int v18; // eax
  HRESULT v19; // eax
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  int v26; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_BYTE *)this + 1448) )
    return 0LL;
  *((_BYTE *)this + 1448) = 0;
  v3 = 0LL;
  pidl = 0LL;
  if ( a2 )
  {
    v4 = SHILCombine(*((const ITEMIDLIST **)this + 91), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD4,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v4);
      v3 = (ITEMIDLIST *)pidl;
LABEL_28:
      CoTaskMemFree(v3);
      return v5;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = (ITEMIDLIST *)pidl;
    v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBD6,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_28;
    }
    if ( (unsigned int)IShellItem_IsFolder((struct IShellItem *)ppv) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_34;
  }
  ppv = 0LL;
  v7 = *((_QWORD *)this + 155);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, void **))(*(_QWORD *)v7 + 240LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
  v9 = v8(v7, 1LL, 0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 3044LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v9);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
    goto LABEL_28;
  }
  v9 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v26);
  v5 = v9;
  if ( v9 < 0 )
  {
    v10 = 3046LL;
    goto LABEL_15;
  }
  if ( v26 == 1 )
  {
    v25 = 0LL;
    v11 = ppv;
    v12 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v25);
    v13 = v12(v11, 0LL, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v25);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBEB,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v13);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v25);
      goto LABEL_27;
    }
    v24 = 0LL;
    v14 = v25;
    v15 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v25 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v16 = v15(v14, &unk_1806A8C70, &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v24);
    v5 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBED,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v16);
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      goto LABEL_26;
    }
    v17 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    v18 = SHILCombine(*((const ITEMIDLIST **)this + 91), v17, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBEE,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v18);
      v3 = (ITEMIDLIST *)pidl;
      goto LABEL_25;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    v3 = (ITEMIDLIST *)pidl;
    v19 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v23);
    v5 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF0,
        (int)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      goto LABEL_25;
    }
    if ( (unsigned int)IShellItem_IsFolder(v23) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v25);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
LABEL_34:
  CoTaskMemFree(v3);
  return 0LL;
}
