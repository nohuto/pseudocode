/*
 * XREFs of ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180333218
 * Callers:
 *     GetRootLibraryFromItem @ 0x1801DC48A (GetRootLibraryFromItem.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18032C3C0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x18063369C (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180633F90 (-_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18032BDC0 (-BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall _ConvertToViewResultItem(IUnknown *a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int v7; // edi
  int v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v7 = 0;
  if ( (int)BindUpToInterface(a1, (struct _ITEMIDLIST_RELATIVE **)&pv, &GUID_50bc72da_9633_47cb_80ac_727661fb9b9f, &v11) < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v11)(
         v11,
         &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
         &v12);
  if ( v8 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v13) >= 0 && v13 )
      v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, GUID *, void **))(*(_QWORD *)v11 + 24LL))(
             v11,
             pv,
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
    else
      v7 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  CoTaskMemFree(pv);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v7 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return (unsigned int)v8;
}
