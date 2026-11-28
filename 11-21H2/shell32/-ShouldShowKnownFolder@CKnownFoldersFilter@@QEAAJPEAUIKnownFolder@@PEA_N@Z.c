/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18031937C
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18031924C (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1804DC5AC (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x1801346E7 (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x180169D46 (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x180257194 (-GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x1803191F0 (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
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
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT v23; // [rsp+48h] [rbp-38h] BYREF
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
        (void *)0x3C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
        (const char *)(unsigned int)v9);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      return v7;
    }
    v23.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v21 + 24LL))(
           v21,
           L"ThisPCPolicy",
           &v23) < 0 )
      goto LABEL_25;
    bstrVal = v23.bstrVal;
    vt = v23.vt;
    if ( v23.vt != 31 && v23.vt != 8 || (v12 = v23.bstrVal) == 0LL )
      v12 = &pszStart;
    if ( !wcscmp_0(v12, L"Hide") )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v13, a2);
LABEL_25:
      v7 = 0;
      goto LABEL_26;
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
          (void *)0x4D,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
          (const char *)(unsigned int)AsCLSID);
LABEL_22:
        PropVariantClear(&pvar);
LABEL_26:
        PropVariantClear(&v23);
        goto LABEL_27;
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
          (void *)0x4F,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
        goto LABEL_22;
      }
      *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v18, v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
    }
    PropVariantClear(&pvar);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\knownfolderfilter.h",
    (const char *)(unsigned int)v6);
  return v7;
}
