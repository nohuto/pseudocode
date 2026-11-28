/*
 * XREFs of ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C1478
 * Callers:
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180012700 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1801A22F8 (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1802C05EC (--$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     SHCreateFileDataObject @ 0x180356810 (SHCreateFileDataObject.c)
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
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // edi
  bool v15; // di
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  const struct _GUID *v21; // [rsp+38h] [rbp-40h]
  HRESULT v22; // [rsp+40h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF
  __int64 v25; // [rsp+58h] [rbp-20h] BYREF
  IShellFolder *psfRoot; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v21 = a5;
  *a6 = 0LL;
  psfRoot = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
  v10 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfRoot);
  v11 = v10;
  v22 = v10;
  if ( v10 != -2147024809 )
  {
    if ( v10 < 0 )
    {
      Shell32LoggingTelemetry::TryFileDataObject<long &>(&v22);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
        (const char *)v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
      return v11;
    }
    v12 = 0LL;
    while ( (unsigned int)v12 < a2 )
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
      v14 = v13;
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
        v11 = v14;
        goto LABEL_24;
      }
      v14 = (*(__int64 (__fastcall **)(void *, __int64, HRESULT *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x40000000LL,
              &v22);
      if ( v14 < 0 )
      {
        v16 = 696LL;
        goto LABEL_16;
      }
      v15 = (v22 & 0x40000000) != 0
         || IShellItem_ArePlaceholderFlagsClear((struct IShellItem *)ppvItem, PS_FULL_PRIMARY_STREAM_AVAILABLE);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvItem);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfParent);
      v12 = (unsigned int)(v12 + 1);
      if ( !v15 )
        goto LABEL_26;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
    v17 = SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)a1, a2, a3, a4, (__int64)&v25);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 715LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\idldata.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
      goto LABEL_24;
    }
    v17 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v25)(v25, v21, a6);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 716LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
  return 0LL;
}
