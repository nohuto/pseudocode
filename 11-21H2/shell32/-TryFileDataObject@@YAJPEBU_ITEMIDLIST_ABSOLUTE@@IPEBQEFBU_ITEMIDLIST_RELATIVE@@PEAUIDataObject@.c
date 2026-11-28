/*
 * XREFs of ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18027C558
 * Callers:
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x180258238 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x18027B5EC (--$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     SHCreateFileDataObject @ 0x180302CE0 (SHCreateFileDataObject.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryFileDataObject(
        ITEMIDLIST *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned int v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // esi
  HRESULT v13; // eax
  HRESULT v14; // eax
  bool v15; // di
  __int64 v16; // rdx
  int v17; // eax
  int v18; // edi
  __int64 v19; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-49h] BYREF
  struct IDataObject *v22; // [rsp+38h] [rbp-41h]
  const struct _GUID *v23; // [rsp+40h] [rbp-39h]
  HRESULT v24; // [rsp+48h] [rbp-31h] BYREF
  void *ppvItem; // [rsp+50h] [rbp-29h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h] BYREF
  IShellFolder *psfRoot; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v22 = a4;
  v23 = a5;
  v9 = 0;
  *a6 = 0LL;
  psfRoot = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
  v10 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfRoot);
  v11 = v10;
  v24 = v10;
  if ( v10 == -2147024809 )
    goto LABEL_26;
  if ( v10 >= 0 )
  {
    v12 = 0;
    while ( v12 < a2 )
    {
      psfParent = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfParent);
      v13 = SHBindToFolderIDListParentEx(
              psfRoot,
              (LPCITEMIDLIST)a3[v12],
              0LL,
              &GUID_000214e6_0000_0000_c000_000000000046,
              (void **)&psfParent,
              &pidl);
      v11 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B0,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_18;
      }
      ppvItem = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      v14 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
      v11 = v14;
      if ( v14 < 0 )
      {
        v16 = 692LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
LABEL_18:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfParent);
        goto LABEL_19;
      }
      v14 = (*(__int64 (__fastcall **)(void *, __int64, HRESULT *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x40000000LL,
              &v24);
      v11 = v14;
      if ( v14 < 0 )
      {
        v16 = 696LL;
        goto LABEL_16;
      }
      v15 = (v24 & 0x40000000) != 0
         || IShellItem_ArePlaceholderFlagsClear((struct IShellItem *)ppvItem, PS_FULL_PRIMARY_STREAM_AVAILABLE);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfParent);
      ++v12;
      if ( !v15 )
        goto LABEL_26;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    v17 = SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)a1, a2, a3, v22, (__int64)&v27);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v17 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v27)(v27, v23, a6);
      v18 = v17;
      if ( v17 >= 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
        goto LABEL_26;
      }
      v19 = 716LL;
    }
    else
    {
      v19 = 715LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
      (const char *)(unsigned int)v17);
    v9 = v18;
    goto LABEL_25;
  }
  Shell32LoggingTelemetry::TryFileDataObject<long &>(&v24);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2A5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
    (const char *)v11);
LABEL_19:
  v9 = v11;
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
  return v9;
}
