/*
 * XREFs of ?IsGraphHomeFolder@@YAJPEAUIShellFolder@@PEA_N@Z @ 0x18057C964
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180007FB8 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGraphHomeFolder(IUnknown *a1, bool *a2)
{
  unsigned int v3; // ebx
  void *v4; // rcx
  void *v5; // rcx
  HRESULT v7; // eax
  void *v8; // rcx
  int v9; // eax
  void *v10; // rcx
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  char v15; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h]
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  void *v18; // [rsp+58h] [rbp-18h] BYREF
  int v19; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a2 = 0;
  pv = 0LL;
  ppidl = 0LL;
  v15 = 1;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v15 )
  {
    v4 = pv;
    pv = ppidl;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( (v3 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GCQAHelpers.h",
      (const char *)v3);
    v5 = pv;
    pv = 0LL;
    if ( v5 )
      CoTaskMemFree(v5);
    return v3;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v7 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GCQAHelpers.h",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v8 = pv;
    pv = 0LL;
    if ( v8 )
      CoTaskMemFree(v8);
    return v3;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  v9 = SHSimpleItemFromAttributes(
         L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}",
         0x10u,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v18);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GCQAHelpers.h",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v10 = pv;
    pv = 0LL;
    if ( v10 )
      CoTaskMemFree(v10);
    return v3;
  }
  v19 = -1;
  v11 = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
          ppv,
          v18,
          0x10000000LL,
          &v19);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GCQAHelpers.h",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v12 = pv;
    pv = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
    return v3;
  }
  *a2 = v19 == 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v13 = pv;
  pv = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  return 0LL;
}
