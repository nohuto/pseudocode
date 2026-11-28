/*
 * XREFs of ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z @ 0x180439A44
 * Callers:
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180438FB0 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x180439DFC (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetUnwrappedItem(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        struct IShellFolder **a4,
        struct _ITEMID_CHILD **a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))a1->lpVtbl->BindToObject)(
         a1,
         a2,
         0LL,
         &GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, &v10);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
             v10,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v9);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **, struct IShellFolder **, struct _ITEMID_CHILD **))(*(_QWORD *)v9 + 32LL))(
               v9,
               a3,
               a4,
               a5);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
