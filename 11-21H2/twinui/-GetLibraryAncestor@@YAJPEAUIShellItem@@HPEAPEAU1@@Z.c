/*
 * XREFs of ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18032997C
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18034A3E0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetLibraryAncestor(struct IShellItem *a1, __int64 a2, IUnknown **a3)
{
  int v4; // ebx
  IUnknown *ppunk; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppunk);
  if ( v4 >= 0 )
  {
    v4 = -2147467259;
    while ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->__vftable[1].QueryInterface)(
              ppunk,
              0LL,
              &BHID_SFObject,
              &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
              &v8) < 0 )
    {
      if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->__vftable[1].AddRef)(ppunk, &punk) < 0 )
        goto LABEL_7;
      IUnknown_Set(&ppunk, punk);
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
    }
    v4 = 0;
    IUnknown_Set(a3, ppunk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_7:
    ((void (__fastcall *)(IUnknown *))ppunk->Release)(ppunk);
  }
  return (unsigned int)v4;
}
