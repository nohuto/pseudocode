/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18038F248
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1801D46B0 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18038F124 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180168BA4 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1801B468C (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x1802999DC (-GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x18038EFC4 (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(
        CKnownFoldersFilter *this,
        struct IKnownFolder *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  HRESULT (__stdcall *QueryInterface)(IKnownFolder *, const IID *const, void **); // rbx
  int v9; // eax
  const wchar_t *bstrVal; // rbx
  VARTYPE vt; // di
  const wchar_t *v12; // rcx
  CKnownFoldersFilter *v13; // rcx
  HRESULT AsCLSID; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, struct _GUID *, struct IKnownFolder **); // rbx
  int v17; // eax
  CKnownFoldersFilter *v18; // rcx
  struct IKnownFolder *v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT v22; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v24; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v21 = 0LL;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v9 = ((__int64 (__fastcall *)(struct IKnownFolder *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
           &v21);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
        (const char *)(unsigned int)v9);
LABEL_26:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      return v7;
    }
    v22.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v21 + 24LL))(
           v21,
           L"ThisPCPolicy",
           &v22) < 0 )
    {
LABEL_25:
      PropVariantClear(&v22);
      v7 = 0;
      goto LABEL_26;
    }
    bstrVal = v22.bstrVal;
    vt = v22.vt;
    if ( v22.vt != 31 && v22.vt != 8 || (v12 = v22.bstrVal) == 0LL )
      v12 = &pszStart;
    if ( !wcscmp_0(v12, L"Hide") )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v13, a2);
      goto LABEL_25;
    }
    if ( vt != 31 && vt != 8 || !bstrVal )
      bstrVal = &pszStart;
    if ( wcscmp_0(bstrVal, L"Show") )
      goto LABEL_25;
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v21 + 24LL))(
           v21,
           L"BaseFolderId",
           &pvar) >= 0 )
    {
      AsCLSID = wil::PropVariant::GetAsCLSID(&pvar, &v24);
      v7 = AsCLSID;
      if ( AsCLSID < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
          (const char *)(unsigned int)AsCLSID);
LABEL_20:
        PropVariantClear(&pvar);
        PropVariantClear(&v22);
        goto LABEL_26;
      }
      v20 = 0LL;
      v15 = *(_QWORD *)this;
      v16 = *(__int64 (__fastcall **)(__int64, struct _GUID *, struct IKnownFolder **))(**(_QWORD **)this + 48LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
      v17 = v16(v15, &v24, &v20);
      v7 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        goto LABEL_20;
      }
      *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v18, v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    PropVariantClear(&pvar);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
    (const char *)(unsigned int)v6);
  return v7;
}
