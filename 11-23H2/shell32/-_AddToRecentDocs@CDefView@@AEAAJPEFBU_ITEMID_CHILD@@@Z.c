/*
 * XREFs of ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180377DA8
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180372360 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180026754 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800B1EA4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::_AddToRecentDocs(CDefView *this, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  int v7; // edi
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, GUID *, int *); // rdi
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, void *, GUID *, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rdx
  const ITEMIDLIST *v18; // rax
  HRESULT v20; // eax
  unsigned int v21; // edi
  int v22[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItem *v27; // [rsp+58h] [rbp-18h] BYREF
  int v28; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_BYTE *)this + 1472) )
    return 0LL;
  *((_BYTE *)this + 1472) = 0;
  v3 = 0LL;
  pidl = 0LL;
  if ( a2 )
  {
    v4 = SHILCombine(*((const ITEMIDLIST **)this + 98), a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD81,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v4);
LABEL_26:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
      return v5;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v3 = (ITEMIDLIST *)pidl;
    v6 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD83,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_7:
      v5 = v7;
      goto LABEL_26;
    }
    if ( (unsigned int)IShellItem_IsFolder((struct IShellItem *)ppv) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_34;
  }
  *(_QWORD *)v22 = 0LL;
  v8 = *((_QWORD *)this + 158);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, int *))(*(_QWORD *)v8 + 240LL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v22);
  v7 = v9(v8, 1LL, 0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v22);
  if ( v7 < 0 )
  {
    v10 = 3473LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v22);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v22 + 24LL))(*(_QWORD *)v22, &v28);
  if ( v7 < 0 )
  {
    v10 = 3475LL;
    goto LABEL_14;
  }
  if ( v28 == 1 )
  {
    v23 = 0LL;
    v11 = *(_QWORD *)v22;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(**(_QWORD **)v22 + 32LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
    v13 = v12(v11, 0LL, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v23);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD98,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v13);
LABEL_25:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v22);
      goto LABEL_26;
    }
    v24 = 0LL;
    v14 = v23;
    v15 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v23 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v16 = v15(v14, &unk_180775330, &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b, &v24);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 3482LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      goto LABEL_25;
    }
    v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    v16 = SHILCombine(*((const ITEMIDLIST **)this + 98), v18, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v5 = v16;
    if ( v16 < 0 )
    {
      v17 = 3483LL;
      goto LABEL_24;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    v3 = (ITEMIDLIST *)pidl;
    v20 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v27);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD9D,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v22);
      CoTaskMemFree(v3);
      return v21;
    }
    if ( (unsigned int)IShellItem_IsFolder(v27) )
      STORAGE_AddNewFolderToFrequentPlaces(v3, L"Microsoft.Windows.Explorer");
    else
      STORAGE_SHAddToRecentDocsEx(1LL, v3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)v22);
LABEL_34:
  CoTaskMemFree(v3);
  return 0LL;
}
