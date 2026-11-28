/*
 * XREFs of ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D4E0E
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1805824DC (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800A3460 (SHCreateItemInKnownFolder.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CE324 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetAppItemForDefaultHandler(struct IShellItem *a1, const struct _GUID *a2, void **a3)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int v6; // ebx
  void *v7; // rcx
  WCHAR *v8; // rcx
  PCWSTR pszItem; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[128]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  BindToHandler = a1->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v11);
  if ( v6 >= 0 )
  {
    pszItem = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, PCWSTR *))(*(_QWORD *)v11 + 24LL))(
           v11,
           67567638LL,
           0LL,
           &pszItem) >= 0 )
      goto LABEL_7;
    pv[0] = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL))(v11, 458756LL, 0LL, pv);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(v13, 128LL, L"Software\\Classes\\%s\\Application", pv[0]);
      if ( v6 >= 0 )
        v6 = SHRegAllocData(HKEY_CURRENT_USER, v13, L"AppUserModelID", 2u, (void **)&pszItem);
    }
    v7 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v7);
    if ( v6 >= 0 )
LABEL_7:
      v6 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
    v8 = (WCHAR *)pszItem;
    pszItem = 0LL;
    CoTaskMemFree(v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return (unsigned int)v6;
}
