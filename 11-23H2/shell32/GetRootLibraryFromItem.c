/*
 * XREFs of GetRootLibraryFromItem @ 0x1801DC8FA
 * Callers:
 *     GetRootLibraryFromItemOrSearch @ 0x1801DCC86 (GetRootLibraryFromItemOrSearch.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x18032EA1C (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18039F72C (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180332A28 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall GetRootLibraryFromItem(IUnknown *a1, IUnknown **a2)
{
  IUnknown v3; // rax
  const struct _GUID *v4; // r8
  unsigned int v5; // ebx
  IUnknown *ppunk; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp+28h] BYREF
  IUnknown *v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0LL;
  v3.lpVtbl = a1->lpVtbl;
  ppunk = a1;
  ((void (__fastcall *)(IUnknown *))v3.lpVtbl->AddRef)(a1);
  while ( !*a2 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v10) >= 0 )
    {
      if ( (int)_ConvertToViewResultItem((struct IShellItem *)ppunk, 1, v4, (void **)&punk) >= 0 )
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      IUnknown_Set(a2, ppunk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v9) < 0 )
      break;
    IUnknown_Set(&ppunk, v9);
    ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
  }
  v5 = *a2 == 0LL ? 0x80004005 : 0;
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return v5;
}
