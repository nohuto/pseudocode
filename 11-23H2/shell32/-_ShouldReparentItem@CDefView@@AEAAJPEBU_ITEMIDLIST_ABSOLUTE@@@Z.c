/*
 * XREFs of ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180383DF8
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180373F00 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800906AC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A606A (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::_ShouldReparentItem(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rsi
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rsi
  unsigned int i; // r14d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // rsi
  __int64 *v14; // rcx
  __int64 *v15; // rcx
  HRESULT v16; // eax
  struct IBindCtx *v17; // rdx
  const struct _GUID *v18; // r8
  int UnaliasedItem; // eax
  void *ppv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v24; // [rsp+48h] [rbp-38h] BYREF
  void *v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+58h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+60h] [rbp-20h] BYREF
  int v28; // [rsp+68h] [rbp-18h] BYREF
  int v29; // [rsp+6Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  pidl2 = 0LL;
  v3 = SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E53,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v3);
LABEL_28:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl2);
    return v4;
  }
  if ( ILIsEqual(this[98], pidl2) )
  {
    v4 = 1;
    goto LABEL_28;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemFromIDList(pidl2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v4 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E58,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v5);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    goto LABEL_28;
  }
  v22 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[75];
  v7 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v6;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  v8 = v7(v6, &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9, &v22);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E5A,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v8);
LABEL_10:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    goto LABEL_7;
  }
  v23 = 0LL;
  v9 = v22;
  v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 24LL);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v23);
  if ( v10(v9, &v23) >= 0 )
  {
    v26 = 0LL;
    for ( i = 0; ; ++i )
    {
      v12 = v23;
      v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v23 + 64LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v26);
      if ( v13(v12, i, &v26) < 0 )
        break;
      if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v26 + 56LL))(
             v26,
             ppv,
             0x20000000LL,
             &v28) >= 0
        && !v28 )
      {
        v14 = &v26;
        goto LABEL_27;
      }
    }
    v15 = &v26;
    goto LABEL_30;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  v16 = SHCreateItemFromIDList(this[98], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v24);
  v4 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6C,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v16);
LABEL_21:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v23);
    goto LABEL_10;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  UnaliasedItem = GetUnaliasedItem(v24, v17, v18, &v25);
  v4 = UnaliasedItem;
  if ( UnaliasedItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6F,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)UnaliasedItem);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    goto LABEL_21;
  }
  if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v25 + 56LL))(v25, ppv, 0x20000000LL, &v29) >= 0
    && !v29 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
    v14 = (__int64 *)&v24;
LABEL_27:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v4 = 0;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  v15 = (__int64 *)&v24;
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree((LPVOID)pidl2);
  return 2147500037LL;
}
