/*
 * XREFs of SHCreateShellItem @ 0x180104230
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateShellItem(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        IShellItem **ppsi)
{
  HRESULT v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  if ( __PAIR128__((unsigned __int64)pidlParent, (unsigned __int64)psfParent) == 0 )
    return SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
  *ppsi = 0LL;
  v8 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v10);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)v10 + 24LL))(
           v10,
           pidlParent,
           psfParent,
           pidl);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, IShellItem **))v10)(
             v10,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             ppsi);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
