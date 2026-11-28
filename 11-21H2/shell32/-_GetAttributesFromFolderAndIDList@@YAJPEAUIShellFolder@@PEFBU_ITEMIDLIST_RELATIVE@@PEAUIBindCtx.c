/*
 * XREFs of ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180216590
 * Callers:
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805A0DD4 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetAttributesFromFolderAndIDList(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        int a4,
        unsigned int *a5)
{
  HRESULT v6; // edi
  void *v8; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+40h] [rbp-28h] BYREF

  v6 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v8, &v9);
  if ( v6 >= 0 )
  {
    v10 = a4;
    v6 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v8 + 72LL))(v8, 1LL, &v9, &v10);
    if ( v6 >= 0 )
      *a5 = v10 & a4;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
