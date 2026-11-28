/*
 * XREFs of ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z @ 0x1805A17C8
 * Callers:
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1805A1590 (-RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A19C4 (-ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem.c)
 */

__int64 __fastcall ReparseItemFromFolderItem(
        struct IShellItem *a1,
        struct IShellItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *, const struct _GUID *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v10,
         a4);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9, &pv);
    if ( v6 >= 0 )
    {
      v6 = ReparseRelativeIDListFromFolder(v9, pv, a2, 1LL);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
