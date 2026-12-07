/*
 * XREFs of ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z
 * Callees:
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ReparseItemFromFolderItem(
        struct IShellItem *a1,
        struct IShellItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, IUnknown **); // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *, const struct _GUID *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v11,
         a4);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **), LPVOID *))(*(_QWORD *)v11 + 32LL))(
           v11,
           0LL,
           &v10,
           &pv);
    if ( v6 >= 0 )
    {
      v6 = ReparseRelativeIDListFromFolder(v10, pv, (__int64)a2, 1, v8, a5);
      CoTaskMemFree(pv);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v10)[2])(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
